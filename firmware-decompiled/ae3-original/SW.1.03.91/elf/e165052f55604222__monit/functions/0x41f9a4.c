// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: Socket_createUnix
// address: 0x41f9a4
// body: available
// range: 0x41f9a4-0x41fbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41f9d8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * Socket_createUnix(char *param_1,byte param_2,int param_3)

{
  uint __type;
  char cVar1;
  int __fd;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined8 uVar7;
  sockaddr local_1e0 [7];
  undefined2 local_170;
  char acStack_16e [110];
  char acStack_100 [256];
  
  if (param_1 == (char *)0x0) {
    pcVar3 = "AssertException: path at %s:%d\naborting..\n";
    uVar7 = 0x162;
LAB_0041f9d4:
    LogCritical(pcVar3,"src/socket.c",uVar7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_3 < 1) {
    pcVar3 = "AssertException: timeout > 0 at %s:%d\naborting..\n";
    uVar7 = 0x163;
    goto LAB_0041f9d4;
  }
  __type = (uint)param_2;
  __fd = socket(1,__type,0);
  if (__fd < 0) {
    piVar4 = __errno_location();
    pcVar3 = strerror(*piVar4);
    LogError("Cannot create unix socket %s -- %s\n",param_1,pcVar3);
    return (byte *)0x0;
  }
  memset(local_1e0,0,0x6e);
  if (__type == 2) {
    local_1e0[0].sa_family = 1;
    snprintf(local_1e0[0].sa_data,0x6c,"/tmp/monit_%p.sock",local_1e0);
    iVar2 = bind(__fd,local_1e0,0x6e);
    if (iVar2 != 0) {
      piVar4 = __errno_location();
      pcVar3 = strerror(*piVar4);
      pcVar5 = "Unix socket %s bind error -- %s\n";
      param_1 = local_1e0[0].sa_data;
      goto LAB_0041fa90;
    }
  }
  memset(acStack_16e,0,0x6c);
  local_170 = 1;
  strncpy(acStack_16e,param_1,0x6b);
  iVar2 = Net_setNonBlocking(__fd);
  if (iVar2 == 0) {
    piVar4 = __errno_location();
    pcVar3 = strerror(*piVar4);
    pcVar5 = "Cannot set nonblocking unix socket %s -- %s\n";
  }
  else {
    cVar1 = FUN_0041f67c(__fd,&local_170,0x6e,param_3,acStack_100);
    if (cVar1 != '\0') {
      pbVar6 = (byte *)Mem_calloc(1,0x5e0,"Socket_createUnix","src/socket.c",0x176);
      *pbVar6 = param_2;
      pbVar6[1] = 0;
      pbVar6[2] = 0;
      *(int *)(pbVar6 + 4) = __fd;
      *(int *)(pbVar6 + 0xc) = param_3;
      uVar7 = Str_dup("localhost");
      *(undefined8 *)(pbVar6 + 0x18) = uVar7;
      return pbVar6;
    }
    pcVar5 = "Unix socket %s connection error -- %s\n";
    pcVar3 = acStack_100;
  }
LAB_0041fa90:
  LogError(pcVar5,param_1,pcVar3);
  Net_close(__fd);
  if (__type == 2) {
    unlink(local_1e0[0].sa_data);
  }
  return (byte *)0x0;
}


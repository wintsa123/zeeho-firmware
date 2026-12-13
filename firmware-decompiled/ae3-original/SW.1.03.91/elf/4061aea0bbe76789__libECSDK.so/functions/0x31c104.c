// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_0031c104
// address: 0x31c104
// body: available
// range: 0x31c104-0x31c107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0031c104(ushort param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iStack_14;
  sockaddr sStack_10;
  
  iStack_14 = -1;
  iStack_14 = socket(2,1,6);
  if (iStack_14 == -1) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    ecLog(1,4,"ERROR","[SockUtil]Create socket failed: %s",pcVar4);
  }
  else {
    CarbitECSDK::SockUtil::setReuseable(iStack_14,true,false);
    CarbitECSDK::SockUtil::setNoBlocked(iStack_14,true);
    CarbitECSDK::SockUtil::setCloExec(iStack_14,true);
    iVar2 = iStack_14;
    sStack_10.sa_data[2] = '\0';
    sStack_10.sa_data[3] = '\0';
    sStack_10.sa_data[4] = '\0';
    sStack_10.sa_data[5] = '\0';
    sStack_10.sa_data[6] = '\0';
    sStack_10.sa_data[7] = '\0';
    sStack_10.sa_data[8] = '\0';
    sStack_10.sa_data[9] = '\0';
    sStack_10.sa_data[10] = '\0';
    sStack_10.sa_data[0xb] = '\0';
    sStack_10.sa_data[0xc] = '\0';
    sStack_10.sa_data[0xd] = '\0';
    sStack_10.sa_data._0_2_ = param_1 >> 8 | param_1 << 8;
    sStack_10.sa_family = 2;
    iVar1 = inet_pton(2,param_2,sStack_10.sa_data + 2);
    if (iVar1 != 1) {
      iVar1 = strcmp(param_2,"::");
      if (iVar1 != 0) {
        ecLog(1,4,"ERROR","[SockUtil]inet_pton to ipv4 address failed: %s",param_2);
      }
      sStack_10.sa_data._2_8_ = sStack_10.sa_data._2_8_ & 0xffffffff00000000;
    }
    iVar2 = bind(iVar2,&sStack_10,0x10);
    if (iVar2 == -1) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      pcVar4 = "[SockUtil]Bind socket failed: %d";
    }
    else {
      iVar2 = listen(iStack_14,param_3);
      if (iVar2 != -1) {
        ecLog(1,1,"DEBUG","[SockUtil]Listen port[%d] ip[%s] sock[%d]",param_1,param_2,iStack_14);
        return iStack_14;
      }
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      pcVar4 = "[SockUtil]Listen socket failed: %d";
    }
    ecLog(1,4,"ERROR",pcVar4,iVar2);
    CarbitECSDK::SockUtil::close(&iStack_14);
  }
  return -1;
}


// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: _createIpSocket
// address: 0x41ff2c
// body: available
// range: 0x41ff2c-0x420243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41ff6c to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
_createIpSocket(long param_1,undefined8 param_2,undefined4 param_3,sockaddr *param_4,
               socklen_t param_5,int param_6,int param_7,int param_8,char *param_9,
               undefined4 param_10)

{
  pthread_key_t __key;
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  void *pvVar9;
  char *pcVar10;
  int local_56c;
  undefined1 *local_568;
  char acStack_560 [256];
  undefined1 auStack_460 [256];
  undefined4 local_360 [2];
  __jmp_buf_tag _Stack_358;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  void *local_208;
  undefined1 local_200 [512];
  
  if (param_1 == 0) {
    LogCritical("AssertException: host at %s:%d\naborting..\n","src/socket.c",0xe5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = socket(param_6,param_7,param_8);
  if (iVar2 < 0) {
    memset(auStack_460,0,0x100);
    pcVar6 = (char *)FUN_0041f7a4(param_2,param_3,auStack_460);
    piVar5 = __errno_location();
    pcVar10 = strerror(*piVar5);
    snprintf(acStack_560,0x100,"Cannot create socket to %s -- %s",pcVar6,pcVar10);
    goto LAB_0041ffe4;
  }
  if ((param_4 == (sockaddr *)0x0) || (iVar3 = bind(iVar2,param_4,param_5), -1 < iVar3)) {
    iVar3 = Net_setNonBlocking(iVar2);
    if (iVar3 == 0) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      pcVar10 = "Cannot set nonblocking socket -- %s";
      goto LAB_0041ffd0;
    }
    iVar3 = fcntl(iVar2,2,1);
    if (iVar3 == -1) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      pcVar10 = "Cannot set socket close on exec -- %s";
      goto LAB_0041ffd0;
    }
    cVar1 = FUN_0041f67c(iVar2,param_2,param_3,param_10,acStack_560);
    if (cVar1 != '\0') {
      puVar7 = (undefined1 *)Mem_calloc(1,0x5e0,"_createIpSocket","src/socket.c",0xf3);
      if (param_6 != 2) {
        param_6 = 3;
      }
      *puVar7 = (char)param_7;
      puVar7[1] = (char)param_6;
      *(int *)(puVar7 + 4) = iVar2;
      *(undefined4 *)(puVar7 + 0xc) = param_10;
      local_568 = puVar7;
      uVar8 = Str_dup(param_1);
      *(undefined8 *)(puVar7 + 0x18) = uVar8;
      puVar7 = local_568;
      uVar4 = _getPort(param_2);
      *(undefined4 *)(puVar7 + 8) = uVar4;
      puVar7[2] = 0;
      if (*param_9 == '\x01') {
        local_200[0] = 0;
        local_208 = pthread_getspecific(Exception_Stack);
        pthread_setspecific(Exception_Stack,local_360);
        iVar2 = _setjmp(&_Stack_358);
        if (iVar2 == 0) {
          local_56c = 0;
          if (local_568 == (undefined1 *)0x0) {
            FUN_0041f654();
          }
        }
        else {
          local_56c = 2;
          Socket_free(&local_568);
          Exception_throw(local_210,local_220,local_218,local_360[0],local_200);
        }
        __key = Exception_Stack;
        if (local_56c == 0) {
          pvVar9 = pthread_getspecific(Exception_Stack);
          pthread_setspecific(__key,*(void **)((long)pvVar9 + 0x158));
        }
        if (local_56c == 1) {
          Exception_throw(local_210,local_220,local_218,local_360[0],local_200);
        }
      }
      return local_568;
    }
  }
  else {
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    pcVar10 = "Cannot bind to outgoing address -- %s";
LAB_0041ffd0:
    snprintf(acStack_560,0x100,pcVar10,pcVar6);
  }
  Net_close(iVar2);
LAB_0041ffe4:
  Exception_throw(&IOException,"_createIpSocket","src/socket.c",0x114,"%s",acStack_560,0);
  return (undefined1 *)0x0;
}


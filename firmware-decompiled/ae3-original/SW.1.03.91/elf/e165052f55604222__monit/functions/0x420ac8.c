// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: Socket_test
// address: 0x420ac8
// body: available
// range: 0x420ac8-0x420c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x420af8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Socket_test(long param_1)

{
  byte bVar1;
  pthread_key_t __key;
  int iVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  int local_364;
  undefined4 local_360 [2];
  __jmp_buf_tag _Stack_358;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  void *local_208;
  undefined1 local_200 [512];
  
  if (param_1 == 0) {
    LogCritical("AssertException: P at %s:%d\naborting..\n","src/socket.c",0x27b);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_200[0] = 0;
  local_208 = pthread_getspecific(Exception_Stack);
  pthread_setspecific(Exception_Stack,local_360);
  iVar2 = _setjmp(&_Stack_358);
  if (iVar2 == 0) {
    lVar3 = Time_micro();
    bVar1 = *(byte *)(param_1 + 0x101);
    if (bVar1 == 0) {
      FUN_0041fde4(param_1);
    }
    else if (bVar1 < 4) {
      FUN_00420440(param_1);
    }
    else {
      Exception_throw(&IOException,"Socket_test","src/socket.c",0x28a,"Invalid socket family %d\n",
                      bVar1,0);
    }
    lVar4 = Time_micro();
    *(double *)(param_1 + 0xf8) = (double)(lVar4 - lVar3) / 1000.0;
    *(undefined1 *)(param_1 + 0x102) = 1;
    local_364 = 0;
  }
  else {
    local_364 = 2;
    *(undefined1 *)(param_1 + 0x102) = 0;
    *(undefined8 *)(param_1 + 0xf8) = 0xbff0000000000000;
    Exception_throw(local_210,local_220,uStack_218,local_360[0],local_200);
  }
  __key = Exception_Stack;
  if (local_364 == 0) {
    pvVar5 = pthread_getspecific(Exception_Stack);
    pthread_setspecific(__key,*(void **)((long)pvVar5 + 0x158));
  }
  if (local_364 == 1) {
    Exception_throw(local_210,local_220,uStack_218,local_360[0],local_200);
  }
  return;
}


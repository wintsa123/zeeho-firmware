// 功能：功能未能确认；可见对 Socket_createUnix、Exception_throw 的调用。
// rea decompile_all
// name: FUN_0041fde4
// address: 0x41fde4
// body: available
// range: 0x41fde4-0x41ff2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041fde4(long param_1)

{
  pthread_key_t pVar1;
  void *pvVar2;
  int local_36c;
  long local_368;
  undefined4 local_360 [2];
  __jmp_buf_tag _Stack_358;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  void *local_208;
  undefined1 local_200 [512];
  
  local_368 = Socket_createUnix(*(undefined8 *)(param_1 + 8),*(undefined1 *)(param_1 + 0x100),
                                *(undefined4 *)(param_1 + 0xe8));
  if (local_368 == 0) {
    Exception_throw(&IOException,"_testUnix","src/socket.c",0x23c,"Cannot create unix socket for %s"
                    ,*(undefined8 *)(param_1 + 8),0);
  }
  else {
    *(long *)(local_368 + 0x20) = param_1;
    local_200[0] = 0;
    local_208 = pthread_getspecific(Exception_Stack);
    pthread_setspecific(Exception_Stack,local_360);
    local_36c = _setjmp(&_Stack_358);
    if (local_36c == 0) {
      (**(code **)(*(long *)(param_1 + 0x148) + 8))(local_368);
      pVar1 = Exception_Stack;
      pvVar2 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(pVar1,*(void **)((long)pvVar2 + 0x158));
      local_36c = 3;
    }
    Socket_free(&local_368);
    pVar1 = Exception_Stack;
    if (local_36c == 0) {
      pvVar2 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(pVar1,*(void **)((long)pvVar2 + 0x158));
    }
    if (local_36c == 1) {
      Exception_throw(local_210,local_220,uStack_218,local_360[0],local_200);
    }
  }
  return;
}


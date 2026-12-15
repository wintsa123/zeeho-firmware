// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_003f7fb0
// address: 0x3f7fb0
// body: available
// range: 0x3f7fb0-0x3f8097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f7ffc to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3f8080 to 0x1ee570 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f7fb0(int *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *__ptr;
  
  if ((param_1 == (int *)0x0) || (*param_1 == -1)) {
    return;
  }
  if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("hb_object_is_valid (obj)","src/hb-object-private.hh",0xa4,
                  "bool hb_object_destroy(Type*) [with Type = hb_face_t]");
  }
  do {
    iVar1 = *param_1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar4) {
      *param_1 = iVar1 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar1 != 1) {
    return;
  }
  *param_1 = -0xdead;
  FUN_003f406c(param_1 + 2);
  __ptr = *(undefined8 **)(param_1 + 0x26);
  while (__ptr != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)__ptr[1];
    FUN_003fba58(*__ptr);
    free(__ptr);
    __ptr = puVar2;
  }
  lVar5 = *(long *)(param_1 + 0x24);
  if ((lVar5 != 0) && (lVar5 != 1 && lVar5 != -1)) {
    thunk_FUN_003fd2f4();
  }
  if (*(code **)(param_1 + 0x1e) != (code *)0x0) {
    (**(code **)(param_1 + 0x1e))(*(undefined8 *)(param_1 + 0x1c));
  }
  free(param_1);
  return;
}


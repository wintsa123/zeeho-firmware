// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: __deregister_frame_info_bases
// address: 0x10fad8
// body: available
// range: 0x10fad8-0x10fc33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10fc00 to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010fbd4) */

long __deregister_frame_info_bases(int *param_1)

{
  long lVar1;
  int *__ptr;
  undefined8 *puVar2;
  long lVar3;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001233b8);
  if (DAT_001233e8 != 0) {
    lVar1 = DAT_001233e8;
    if (param_1 == *(int **)(DAT_001233e8 + 0x18)) {
      puVar2 = &DAT_001233e8;
      lVar3 = DAT_001233e8;
LAB_0010fbc4:
      *puVar2 = *(undefined8 *)(lVar3 + 0x28);
LAB_0010fb9c:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001233b8);
      return lVar3;
    }
    while (lVar3 = *(long *)(lVar1 + 0x28), lVar3 != 0) {
      if (param_1 == *(int **)(lVar3 + 0x18)) {
        puVar2 = (undefined8 *)(lVar1 + 0x28);
        goto LAB_0010fbc4;
      }
      lVar1 = lVar3;
    }
  }
  if (DAT_001233f8 != 0) {
    puVar2 = &DAT_001233f8;
    lVar3 = DAT_001233f8;
    do {
      __ptr = *(int **)(lVar3 + 0x18);
      if ((*(byte *)(lVar3 + 0x20) & 1) == 0) {
        if (param_1 == __ptr) {
          *puVar2 = *(undefined8 *)(lVar3 + 0x28);
          goto LAB_0010fb9c;
        }
      }
      else if (param_1 == *(int **)__ptr) {
        *puVar2 = *(undefined8 *)(lVar3 + 0x28);
        free(__ptr);
        goto LAB_0010fb9c;
      }
      puVar2 = (undefined8 *)(lVar3 + 0x28);
      lVar3 = *(long *)(lVar3 + 0x28);
    } while (lVar3 != 0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001233b8);
                    /* WARNING: Subroutine does not return */
  abort();
}


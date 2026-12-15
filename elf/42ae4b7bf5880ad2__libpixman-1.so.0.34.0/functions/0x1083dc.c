// 功能：功能未能确认；可见对 pixman_region32_n_rects、pixman_region32_rectangles 的调用。
// rea decompile_all
// name: FUN_001083dc
// address: 0x1083dc
// body: available
// range: 0x1083dc-0x10853b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108538 to 0x107e70 pixman_region32_not_empty (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001083dc(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  iVar1 = pixman_region32_n_rects();
  if ((iVar1 == 1) && (iVar1 = pixman_region32_n_rects(param_2), iVar1 == 1)) {
    piVar2 = (int *)pixman_region32_rectangles(param_1,0);
    piVar3 = (int *)pixman_region32_rectangles(param_2,0);
    if (*piVar2 < param_3 + *piVar3) {
      *piVar2 = param_3 + *piVar3;
    }
    if (param_3 + piVar3[2] < piVar2[2]) {
      piVar2[2] = param_3 + piVar3[2];
    }
    if (piVar2[1] < param_4 + piVar3[1]) {
      piVar2[1] = param_4 + piVar3[1];
    }
    if (param_4 + piVar3[3] < piVar2[3]) {
      piVar2[3] = param_4 + piVar3[3];
    }
    if ((*piVar2 < piVar2[2]) && (piVar2[1] < piVar2[3])) {
LAB_00108524:
      uVar4 = pixman_region32_not_empty(param_1);
      return uVar4;
    }
    pixman_region32_init(param_1);
  }
  else {
    iVar1 = pixman_region32_not_empty(param_2);
    if (iVar1 != 0) {
      if (param_3 != 0 || param_4 != 0) {
        pixman_region32_translate(param_1,-param_3,-param_4);
      }
      iVar1 = pixman_region32_intersect(param_1,param_1,param_2);
      if (iVar1 != 0) {
        if (param_3 != 0 || param_4 != 0) {
          pixman_region32_translate(param_1,param_3,param_4);
        }
        goto LAB_00108524;
      }
    }
  }
  return 0;
}


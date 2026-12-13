// 功能：功能未能确认；可见对 png_read_info、png_error 的调用。
// rea decompile_all
// name: png_read_png
// address: 0x10fab4
// body: available
// range: 0x10fab4-0x10fc8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10fb00 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10fc18 to 0x104e60 png_read_end (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_read_png(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  png_read_info();
  if (0x1fffffff < *(uint *)(param_2 + 4)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Image is too high to process with png_read_png()");
  }
  if ((param_3 >> 0xf & 1) != 0) {
    png_set_scale_16(param_1);
  }
  if ((param_3 & 1) != 0) {
    png_set_strip_16(param_1);
  }
  if ((param_3 >> 1 & 1) != 0) {
    png_set_strip_alpha(param_1);
  }
  if ((param_3 >> 2 & 1) != 0) {
    png_set_packing(param_1);
  }
  if ((param_3 >> 3 & 1) != 0) {
    png_set_packswap(param_1);
  }
  if ((param_3 >> 4 & 1) != 0) {
    png_set_expand(param_1);
  }
  if ((param_3 >> 5 & 1) != 0) {
    png_set_invert_mono(param_1);
  }
  if (((param_3 >> 6 & 1) != 0) && ((*(uint *)(param_2 + 8) >> 1 & 1) != 0)) {
    png_set_shift(param_1,param_2 + 0xb0);
  }
  if ((param_3 >> 7 & 1) != 0) {
    png_set_bgr(param_1);
  }
  if ((param_3 >> 8 & 1) != 0) {
    png_set_swap_alpha(param_1);
  }
  if ((param_3 >> 9 & 1) != 0) {
    png_set_swap(param_1);
  }
  if ((param_3 >> 10 & 1) != 0) {
    png_set_invert_alpha(param_1);
  }
  if ((param_3 >> 0xd & 1) != 0) {
    png_set_gray_to_rgb(param_1);
  }
  if ((param_3 >> 0xe & 1) != 0) {
    png_set_expand_16(param_1);
  }
  png_set_interlace_handling(param_1);
  png_read_update_info(param_1,param_2);
  png_free_data(param_1,param_2,0x40,0);
  if (*(long *)(param_2 + 0x160) == 0) {
    lVar2 = png_malloc(param_1,(ulong)*(uint *)(param_2 + 4) << 3);
    uVar1 = *(uint *)(param_2 + 4);
    *(long *)(param_2 + 0x160) = lVar2;
    for (lVar4 = 0; (uint)lVar4 < uVar1; lVar4 = lVar4 + 1) {
      *(undefined8 *)(lVar2 + lVar4 * 8) = 0;
    }
    uVar5 = 0;
    *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) | 0x40;
    while( true ) {
      lVar4 = *(long *)(param_2 + 0x160);
      if (*(uint *)(param_2 + 4) <= (uint)uVar5) break;
      lVar2 = uVar5 * 8;
      uVar5 = (ulong)((uint)uVar5 + 1);
      uVar3 = png_malloc(param_1,*(undefined8 *)(param_2 + 0x10));
      *(undefined8 *)(lVar4 + lVar2) = uVar3;
    }
  }
  png_read_image(param_1,*(undefined8 *)(param_2 + 0x160));
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
  png_read_end(param_1,param_2);
  return;
}


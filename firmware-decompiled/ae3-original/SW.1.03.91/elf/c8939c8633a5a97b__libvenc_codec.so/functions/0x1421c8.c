// 功能：功能未能确认；可见对 byteAlignment、writeHeader 的调用。
// rea decompile_all
// name: e843419@0010_00000090_4518
// address: 0x1421c8
// body: available
// range: 0x1421c8-0x1421cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 e843419_0010_00000090_4518(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  long unaff_x29;
  
  if (*param_1 < 3) {
    printf("%s: %s <%s:%u>: slice_loop_filter_across_slices_enabled_flag == %d\n",_BitStreamReset,
           "cedarc","sliceHeader",0x5cf,(ulong)*(byte *)(unaff_x29 + 0x37));
  }
  byteAlignment(*(undefined8 *)(unaff_x29 + 0x88));
  *(byte *)(*(long *)(unaff_x29 + 0x90) + 0xe3) =
       *(byte *)(*(long *)(unaff_x29 + 0x90) + 0xe3) | 0x80;
  *(long *)(unaff_x29 + 0x28) = *(long *)(unaff_x29 + 0x90) + 0xe0;
  *(undefined4 *)(*(long *)(unaff_x29 + 0x10) + 4) = **(undefined4 **)(unaff_x29 + 0x28);
  iVar1 = writeHeader(*(undefined8 *)(unaff_x29 + 0x88),*(undefined8 *)(unaff_x29 + 0x10));
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(byte *)(*(long *)(unaff_x29 + 0x90) + 0xe3) =
         *(byte *)(*(long *)(unaff_x29 + 0x90) + 0xe3) & 0x7f;
    *(long *)(unaff_x29 + 0x28) = *(long *)(unaff_x29 + 0x90) + 0xe0;
    *(undefined4 *)(*(long *)(unaff_x29 + 0x10) + 4) = **(undefined4 **)(unaff_x29 + 0x28);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: No. %d frame slice_header length: %d\n",_BitStreamReset,"cedarc",
             "sliceHeader",0x5eb,
             (ulong)*(uint *)(*(long *)(unaff_x29 + 0x90) + (long)*(int *)(unaff_x29 + 0x84) * 0x7c
                             + 0x11c),(ulong)*(uint *)(*(long *)(unaff_x29 + 0x88) + 0x14));
    }
    uVar2 = *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x14);
  }
  return uVar2;
}


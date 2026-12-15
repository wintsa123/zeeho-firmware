// 功能：功能未能确认；函数体调用了 FUN_00270968。
// rea decompile_all
// name: QFontEngine::doKerning
// address: 0x2709bc
// body: available
// range: 0x2709bc-0x270a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::doKerning(QGlyphLayout*, QFlags<QFontEngine::ShaperFlag>) const */

void __thiscall QFontEngine::doKerning(QFontEngine *this,long param_1,uint param_3)

{
  int iVar1;
  long lVar2;
  long extraout_x8;
  long extraout_x8_00;
  long lVar3;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x10;
  long extraout_x10_00;
  ulong uVar4;
  ulong extraout_x11;
  ulong extraout_x11_00;
  long extraout_x12;
  long extraout_x12_00;
  
  lVar2 = *(long *)(this + 0x78);
  uVar4 = (ulong)*(uint *)(lVar2 + 4);
  if (*(uint *)(lVar2 + 4) == 0) {
    return;
  }
  lVar3 = 0;
  lVar2 = lVar2 + *(long *)(lVar2 + 0x10);
  if ((param_3 >> 1 & 1) == 0) {
    while ((int)lVar3 < *(int *)(param_1 + 0x28) + -1) {
      lVar3 = (lVar3 + 1) * 4;
      iVar1 = FUN_00270968(*(undefined4 *)(*(long *)(param_1 + 8) + lVar3 + -4),
                           *(undefined4 *)(*(long *)(param_1 + 8) + lVar3),lVar2,uVar4 & 0xffffffff)
      ;
      *(uint *)(extraout_x12_00 + extraout_x10_00) =
           *(int *)(extraout_x12_00 + extraout_x10_00) + (iVar1 + 0x20U & 0xffffffc0);
      lVar2 = extraout_x8_00;
      lVar3 = extraout_x9_00;
      uVar4 = extraout_x11_00;
    }
  }
  else {
    while ((int)lVar3 < *(int *)(param_1 + 0x28) + -1) {
      lVar3 = (lVar3 + 1) * 4;
      iVar1 = FUN_00270968(*(undefined4 *)(*(long *)(param_1 + 8) + lVar3 + -4),
                           *(undefined4 *)(*(long *)(param_1 + 8) + lVar3),lVar2,uVar4 & 0xffffffff)
      ;
      *(int *)(extraout_x12 + extraout_x10) = *(int *)(extraout_x12 + extraout_x10) + iVar1;
      lVar2 = extraout_x8;
      lVar3 = extraout_x9;
      uVar4 = extraout_x11;
    }
  }
  return;
}


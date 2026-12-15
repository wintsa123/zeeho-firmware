// 功能：功能未能确认；可见对 QFontEngine::getTrueTypeGlyphIndex 的调用。
// rea decompile_all
// name: QFontEngineQPF2::stringToCMap
// address: 0x2d208c
// body: available
// range: 0x2d208c-0x2d21df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineQPF2::stringToCMap(QChar const*, int, QGlyphLayout*, int*,
   QFlags<QFontEngine::ShaperFlag>) const */

undefined8 __thiscall
QFontEngineQPF2::stringToCMap
          (QFontEngineQPF2 *this,ulong param_1,int param_2,long param_3,int *param_4,uint param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  if (*param_4 < param_2) {
    *param_4 = param_2;
    return 0;
  }
  local_8 = param_1 + (long)param_2 * 2;
  lVar4 = 0;
  local_18 = param_1;
  local_10 = param_1;
  if (this[0x76] == (QFontEngineQPF2)0x0) {
    while( true ) {
      iVar1 = (int)lVar4;
      if (local_8 <= local_10) break;
      uVar2 = FUN_00276974(&local_18,0xfffd);
      lVar5 = lVar4 * 4;
      lVar4 = lVar4 + 1;
      lVar6 = *(long *)(param_3 + 8);
      uVar3 = QFontEngine::getTrueTypeGlyphIndex
                        (*(uchar **)(this + 0xc0),*(int *)(this + 0xcc),uVar2);
      *(undefined4 *)(lVar6 + lVar5) = uVar3;
    }
  }
  else {
    while( true ) {
      iVar1 = (int)lVar4;
      if (local_8 <= local_10) break;
      uVar2 = FUN_00276974(&local_18,0xfffd);
      lVar5 = lVar4 * 4;
      lVar6 = *(long *)(param_3 + 8);
      uVar3 = QFontEngine::getTrueTypeGlyphIndex
                        (*(uchar **)(this + 0xc0),*(int *)(this + 0xcc),uVar2);
      *(undefined4 *)(lVar6 + lVar5) = uVar3;
      lVar6 = *(long *)(param_3 + 8);
      if ((*(int *)(lVar6 + lVar5) == 0) && (uVar2 < 0x100)) {
        uVar3 = QFontEngine::getTrueTypeGlyphIndex
                          (*(uchar **)(this + 0xc0),*(int *)(this + 0xcc),uVar2 + 0xf000);
        *(undefined4 *)(lVar6 + lVar5) = uVar3;
      }
      lVar4 = lVar4 + 1;
    }
  }
  *param_4 = iVar1;
  *(int *)(param_3 + 0x28) = iVar1;
  if ((param_6 >> 2 & 1) == 0) {
    (**(code **)(*(long *)this + 0x60))(this,param_3,param_6);
  }
  return 1;
}


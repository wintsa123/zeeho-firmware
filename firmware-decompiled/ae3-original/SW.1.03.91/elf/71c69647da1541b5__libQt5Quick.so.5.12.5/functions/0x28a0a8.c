// 功能：功能未能确认；可见对 fontKey、qHash 的调用。
// rea decompile_all
// name: QSGDefaultRenderContext::distanceFieldGlyphCache
// address: 0x28a0a8
// body: available
// range: 0x28a0a8-0x28a187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultRenderContext::distanceFieldGlyphCache(QRawFont const&) */

QSGDefaultDistanceFieldGlyphCache * __thiscall
QSGDefaultRenderContext::distanceFieldGlyphCache(QSGDefaultRenderContext *this,QRawFont *param_1)

{
  undefined4 uVar1;
  long lVar2;
  QSGDefaultDistanceFieldGlyphCache *pQVar3;
  long *plVar4;
  QOpenGLContext *pQVar5;
  QString aQStack_10 [8];
  QSGDefaultDistanceFieldGlyphCache *local_8;
  
  fontKey((QSGDefaultRenderContext *)param_1,param_1);
  lVar2 = *(long *)(this + 0x38);
  if (*(int *)(lVar2 + 0x14) == 0) {
LAB_0028a0e4:
    local_8 = (QSGDefaultDistanceFieldGlyphCache *)0x0;
  }
  else {
    if (*(int *)(lVar2 + 0x20) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = qHash(aQStack_10,*(uint *)(lVar2 + 0x24));
    }
    plVar4 = (long *)FUN_0028a84c(this + 0x38,aQStack_10,uVar1);
    if (*plVar4 == *(long *)(this + 0x38)) goto LAB_0028a0e4;
    local_8 = *(QSGDefaultDistanceFieldGlyphCache **)(*plVar4 + 0x18);
    if (local_8 != (QSGDefaultDistanceFieldGlyphCache *)0x0) goto LAB_0028a15c;
  }
  pQVar5 = *(QOpenGLContext **)(this + 0x48);
  pQVar3 = operator_new(0xb0);
  QSGDefaultDistanceFieldGlyphCache::QSGDefaultDistanceFieldGlyphCache(pQVar3,pQVar5,param_1);
  local_8 = pQVar3;
  FUN_0028a8d8(this + 0x38,aQStack_10);
LAB_0028a15c:
  pQVar3 = local_8;
  FUN_0021a56c(aQStack_10);
  return pQVar3;
}


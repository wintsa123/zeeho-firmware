// 功能：QSGDefaultDistanceFieldGlyphCache：创建 FullSizeTextures。
// rea decompile_all
// name: QSGDefaultDistanceFieldGlyphCache::createFullSizeTextures
// address: 0x2830c4
// body: available
// range: 0x2830c4-0x28318f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultDistanceFieldGlyphCache::createFullSizeTextures() const */

bool __thiscall
QSGDefaultDistanceFieldGlyphCache::createFullSizeTextures(QSGDefaultDistanceFieldGlyphCache *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  QByteArray aQStack_8 [8];
  
  if (DAT_0045007c == 2) {
    DAT_0045007c = 1;
    cVar1 = qEnvironmentVariableIsEmpty("QSG_PREFER_FULLSIZE_GLYPHCACHE_TEXTURES");
    if (cVar1 == '\0') {
      qgetenv("QSG_PREFER_FULLSIZE_GLYPHCACHE_TEXTURES");
      iVar3 = qstrcmp(aQStack_8,"0");
      if ((iVar3 != 0) && (iVar3 = qstrcmp(aQStack_8,"false"), iVar3 != 0)) {
        DAT_0045007c = 0;
      }
      FUN_0021778c(aQStack_8);
    }
  }
  if (DAT_0045007c == 0) {
    iVar3 = *(int *)(this + 0x18);
    iVar4 = QT_DISTANCEFIELD_HIGHGLYPHCOUNT();
    bVar2 = iVar4 < iVar3;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


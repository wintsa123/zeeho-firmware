// 功能：功能未能确认；可见对 QTextureFileData::QTextureFileData、QTextureFileData::setData 的调用。
// rea decompile_all
// name: FUN_002a54f4
// address: 0x2a54f4
// body: available
// range: 0x2a54f4-0x2a55ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a54f4(QSGTexture *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  QSGCompressedTexture *this;
  QSGTexture *pQVar3;
  QTextureFileData aQStack_8 [8];
  
  pQVar3 = *(QSGTexture **)(param_1 + 0x48);
  if (pQVar3 == (QSGTexture *)0x0) {
    if (*(int *)(*(long *)(param_1 + 0x50) + 4) != 0) {
      QTextureFileData::QTextureFileData(aQStack_8);
      QTextureFileData::setData((QByteArray *)aQStack_8);
      QTextureFileData::setSize((QSize *)aQStack_8);
      uVar2 = (uint)aQStack_8;
      QTextureFileData::setGLInternalFormat(uVar2);
      QTextureFileData::setDataLength(uVar2,*(int *)(param_1 + 0x60));
      QTextureFileData::setDataOffset(uVar2,*(int *)(param_1 + 100));
      this = operator_new(0x28);
      QSGCompressedTexture::QSGCompressedTexture(this,aQStack_8);
      *(QSGCompressedTexture **)(param_1 + 0x48) = this;
      uVar1 = QSGTexture::mipmapFiltering(param_1);
      QSGTexture::setMipmapFiltering((QSGTexture *)this,uVar1);
      pQVar3 = *(QSGTexture **)(param_1 + 0x48);
      uVar1 = QSGTexture::filtering(param_1);
      QSGTexture::setFiltering(pQVar3,uVar1);
      QTextureFileData::~QTextureFileData(aQStack_8);
    }
  }
  else {
    uVar1 = QSGTexture::mipmapFiltering(param_1);
    QSGTexture::setMipmapFiltering(pQVar3,uVar1);
    pQVar3 = *(QSGTexture **)(param_1 + 0x48);
    uVar1 = QSGTexture::filtering(param_1);
    QSGTexture::setFiltering(pQVar3,uVar1);
  }
  return *(undefined8 *)(param_1 + 0x48);
}


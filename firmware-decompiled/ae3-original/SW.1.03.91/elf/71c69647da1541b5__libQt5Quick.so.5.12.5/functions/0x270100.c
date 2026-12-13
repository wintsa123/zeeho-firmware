// 功能：QSGEngine：创建 TextureFromId。
// rea decompile_all
// name: QSGEngine::createTextureFromId
// address: 0x270100
// body: available
// range: 0x270100-0x27018b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGEngine::createTextureFromId(unsigned int, QSize const&,
   QFlags<QSGEngine::CreateTextureOption>) const */

QSGPlainTexture * __thiscall
QSGEngine::createTextureFromId(QSGEngine *this,int param_1,undefined8 *param_2,uint param_4)

{
  char cVar1;
  QSGPlainTexture *this_00;
  
  cVar1 = (**(code **)(**(long **)(*(long *)(this + 8) + 0x78) + 0x60))();
  if (cVar1 == '\0') {
    this_00 = (QSGPlainTexture *)0x0;
  }
  else {
    this_00 = operator_new(0x68);
    QSGPlainTexture::QSGPlainTexture(this_00);
    QSGPlainTexture::setTextureId(this_00,param_1);
    this_00[0x60] =
         (QSGPlainTexture)
         ((byte)this_00[0x60] & 0xf0 |
         (byte)this_00[0x60] & 6 | (byte)param_4 & 1 | (byte)((param_4 >> 2 & 1) << 3));
    *(undefined8 *)(this_00 + 0x34) = *param_2;
  }
  return this_00;
}


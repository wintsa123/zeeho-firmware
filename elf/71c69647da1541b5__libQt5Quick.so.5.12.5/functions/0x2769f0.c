// 功能：构造 QSGDistanceFieldGlyphCache 对象。
// rea decompile_all
// name: QSGDistanceFieldGlyphCache::QSGDistanceFieldGlyphCache
// address: 0x2769f0
// body: available
// range: 0x2769f0-0x276ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x276ac4 to 0x206c90 <EXTERNAL>::QRawFont::setPixelSize (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDistanceFieldGlyphCache::QSGDistanceFieldGlyphCache(QRawFont const&) */

void __thiscall
QSGDistanceFieldGlyphCache::QSGDistanceFieldGlyphCache
          (QSGDistanceFieldGlyphCache *this,QRawFont *param_1)

{
  char cVar1;
  QSGDistanceFieldGlyphCache QVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined8 *puVar7;
  
  *(undefined **)this = &DAT_0042bd88;
  QRawFont::QRawFont((QRawFont *)(this + 0x10));
  *(undefined8 **)(this + 0x20) = &QListData::shared_null;
  *(undefined8 **)(this + 0x28) = &QHashData::shared_null;
  pvVar6 = malloc(0x100);
  *(void **)(this + 0x38) = pvVar6;
  *(undefined8 **)(this + 0x40) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x30) = 0x40;
  puVar7 = *(undefined8 **)param_1;
  *(undefined8 *)(this + 0x48) = 0;
  uVar3 = (**(code **)(*(long *)*puVar7 + 0x158))();
  *(undefined4 *)(this + 0x18) = uVar3;
  cVar1 = qt_fontHasNarrowOutlines(param_1);
  QVar2 = (QSGDistanceFieldGlyphCache)0x0;
  if (cVar1 != '\0') {
    iVar5 = *(int *)(this + 0x18);
    iVar4 = QT_DISTANCEFIELD_HIGHGLYPHCOUNT();
    QVar2 = (QSGDistanceFieldGlyphCache)(iVar5 < iVar4);
  }
  this[8] = QVar2;
  QRawFont::operator=((QRawFont *)(this + 0x10),param_1);
  iVar5 = QT_DISTANCEFIELD_BASEFONTSIZE((bool)this[8]);
  iVar4 = QT_DISTANCEFIELD_SCALE((bool)this[8]);
  QRawFont::setPixelSize((double)(iVar5 * iVar4));
  return;
}


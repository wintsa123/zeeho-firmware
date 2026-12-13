// 功能：功能未能确认；可见对 QSGGeometry::Attribute::create 的调用。
// rea decompile_all
// name: _INIT_1
// address: 0x11e898
// body: available
// range: 0x11e898-0x11eaaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_1(void)

{
  undefined1 auVar1 [16];
  
  auVar1 = QSGGeometry::Attribute::create(0,2,0x1406,true);
  DAT_00175ee0 = auVar1._8_8_;
  DAT_00175ed8 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(1,4,0x1406,false);
  DAT_00175ef0 = auVar1._8_8_;
  DAT_00175ee8 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(2,4,0x1406,false);
  DAT_00175f00 = auVar1._8_8_;
  DAT_00175ef8 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(0,2,0x1406,true);
  DAT_00175f10 = auVar1._8_8_;
  DAT_00175f08 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(1,4,0x1406,false);
  DAT_00175f20 = auVar1._8_8_;
  DAT_00175f18 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(2,4,0x1406,false);
  DAT_00175f30 = auVar1._8_8_;
  DAT_00175f28 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(3,4,0x1401,false);
  DAT_00175f40 = auVar1._8_8_;
  DAT_00175f38 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(0,4,0x1406,false);
  DAT_00175f50 = auVar1._8_8_;
  DAT_00175f48 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(1,4,0x1406,false);
  DAT_00175f60 = auVar1._8_8_;
  DAT_00175f58 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(2,4,0x1406,false);
  DAT_00175f70 = auVar1._8_8_;
  DAT_00175f68 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(3,4,0x1401,false);
  DAT_00175f80 = auVar1._8_8_;
  DAT_00175f78 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(4,4,0x1406,false);
  DAT_00175f90 = auVar1._8_8_;
  DAT_00175f88 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(5,3,0x1406,false);
  DAT_00175fa0 = auVar1._8_8_;
  DAT_00175f98 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(0,4,0x1406,false);
  DAT_00175fb0 = auVar1._8_8_;
  DAT_00175fa8 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(1,4,0x1406,false);
  DAT_00175fc0 = auVar1._8_8_;
  DAT_00175fb8 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(2,4,0x1406,false);
  DAT_00175fd0 = auVar1._8_8_;
  DAT_00175fc8 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(3,4,0x1401,false);
  DAT_00175fe0 = auVar1._8_8_;
  DAT_00175fd8 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(4,4,0x1406,false);
  DAT_00175ff0 = auVar1._8_8_;
  DAT_00175fe8 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(5,3,0x1406,false);
  DAT_00176000 = auVar1._8_8_;
  DAT_00175ff8 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(6,3,0x1406,false);
  DAT_00176010 = auVar1._8_8_;
  DAT_00176008 = auVar1._0_8_;
  auVar1 = QSGGeometry::Attribute::create(7,4,0x1406,false);
  DAT_00176018 = auVar1._0_8_;
  DAT_00176020 = auVar1._8_8_;
  return;
}


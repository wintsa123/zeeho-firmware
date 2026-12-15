// 功能：构造 QResource 对象。
// rea decompile_all
// name: QResource::QResource
// address: 0x268104
// body: available
// range: 0x268104-0x26817f inclusive
// range: 0x2681a8-0x2681bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QResource::QResource(QString const&, QLocale const&) */

void __thiscall QResource::QResource(QResource *this,QString *param_1,QLocale *param_2)

{
  QLocale *this_00;
  
  this_00 = operator_new(0x50);
                    /* try { // try from 00268130 to 00268133 has its CatchHandler @ 00268180 */
  QLocale::QLocale(this_00);
  *(QResource **)(this_00 + 0x48) = this;
  *(undefined4 **)(this_00 + 8) = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0x10) = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0x18) = &QListData::shared_null;
  *(undefined4 **)(this_00 + 0x38) = &QListData::shared_null;
  FUN_00266bd0(this_00);
  *(QLocale **)this = this_00;
  QString::operator=((QString *)(this_00 + 8),param_1);
                    /* try { // try from 00268178 to 0026817b has its CatchHandler @ 00268194 */
  QLocale::operator=(this_00,param_2);
  return;
}


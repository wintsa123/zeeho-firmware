// 功能：功能未能确认；可见对 QQmlTypeLoader::Blob::Blob、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: FUN_002e464c
// address: 0x2e464c
// body: available
// range: 0x2e464c-0x2e46d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e464c(Blob *param_1,undefined8 param_2,undefined8 param_3)

{
  QQmlTypeLoader::Blob::Blob(param_1,param_2,0,param_3);
  *(undefined ***)param_1 = &PTR_FUN_003f8140;
  *(undefined8 **)(param_1 + 0x88) = &QArrayData::shared_null;
  QFileInfo::QFileInfo((QFileInfo *)(param_1 + 0x90));
  param_1[0x98] = (Blob)0x0;
  param_1[0xe8] = (Blob)0x0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 **)(param_1 + 0xa8) = &QHashData::shared_null;
  *(undefined8 **)(param_1 + 0xb0) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0xb8) = &QHashData::shared_null;
  *(undefined8 **)(param_1 + 0xc0) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 200) = &QMapDataBase::shared_null;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 **)(param_1 + 0xe0) = &QListData::shared_null;
  param_1[0xd0] = (Blob)((byte)param_1[0xd0] & 0xfe);
  return;
}


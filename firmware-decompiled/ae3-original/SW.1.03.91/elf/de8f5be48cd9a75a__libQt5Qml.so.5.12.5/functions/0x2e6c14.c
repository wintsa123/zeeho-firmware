// 功能：功能未能确认；可见对 QListData::dispose、Blob 的调用。
// rea decompile_all
// name: FUN_002e6c14
// address: 0x2e6c14
// body: available
// range: 0x2e6c14-0x2e6d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e6c14(Blob *param_1)

{
  char cVar1;
  undefined8 *local_10;
  undefined8 local_8;
  
  *(undefined ***)param_1 = &PTR_FUN_003f8140;
  local_8 = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 **)(param_1 + 0xb0) = &QListData::shared_null;
  local_10 = &QListData::shared_null;
  FUN_002edc3c(&local_8);
  FUN_002edc3c(&local_10);
  local_8 = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 **)(param_1 + 0xc0) = &QListData::shared_null;
  local_10 = &QListData::shared_null;
  FUN_002edc78(&local_8);
  FUN_002edc78(&local_10);
  local_8 = *(undefined8 *)(param_1 + 200);
  *(undefined8 **)(param_1 + 200) = &QMapDataBase::shared_null;
  local_10 = &QMapDataBase::shared_null;
  FUN_002ef5fc(&local_8);
  FUN_002ef5fc(&local_10);
  cVar1 = FUN_001b88e8(*(undefined8 *)(param_1 + 0xe0));
  if (cVar1 == '\0') {
    QListData::dispose(*(Data **)(param_1 + 0xe0));
  }
  FUN_001d757c(param_1 + 0xd8);
  FUN_002ef5fc(param_1 + 200);
  FUN_002edc78(param_1 + 0xc0);
  FUN_001f5da8(param_1 + 0xb8);
  FUN_002edc3c(param_1 + 0xb0);
  FUN_002edb30(param_1 + 0xa8);
  FUN_002f11b8(*(undefined8 *)(param_1 + 0xa0));
  FUN_002ed82c(param_1 + 0x88);
  QQmlTypeLoader::Blob::~Blob(param_1);
  return;
}


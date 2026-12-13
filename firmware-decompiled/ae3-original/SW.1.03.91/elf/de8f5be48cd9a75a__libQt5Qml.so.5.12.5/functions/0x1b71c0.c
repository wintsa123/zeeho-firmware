// 功能：功能未能确认；可见对 QMessageLogger::fatal、QMessageLogger::warning 的调用。
// rea decompile_all
// name: entry
// address: 0x1b71c0
// body: available
// range: 0x1b71c0-0x1b721f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void entry(void)

{
  char acStack_80 [24];
  char *pcStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  char local_50 [24];
  undefined8 local_38;
  char local_20 [24];
  char *local_8;
  
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_8 = "default";
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  QMessageLogger::fatal(local_20,"QJSEngine: Must construct a QCoreApplication before a QJSEngine");
  uStack_58 = 0x1b71f0;
  local_50[0] = '\x02';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  local_38 = "default";
  local_50[0x10] = '\0';
  local_50[0x11] = '\0';
  local_50[0x12] = '\0';
  local_50[0x13] = '\0';
  local_50[0x14] = '\0';
  local_50[0x15] = '\0';
  local_50[0x16] = '\0';
  local_50[0x17] = '\0';
  local_60 = local_50 + 0x20;
  QMessageLogger::warning(local_50,"Unimplemented code.");
  acStack_80[0] = '\x02';
  acStack_80[1] = '\0';
  acStack_80[2] = '\0';
  acStack_80[3] = '\0';
  acStack_80[4] = '\0';
  acStack_80[5] = '\0';
  acStack_80[6] = '\0';
  acStack_80[7] = '\0';
  acStack_80[8] = '\0';
  acStack_80[9] = '\0';
  acStack_80[10] = '\0';
  acStack_80[0xb] = '\0';
  acStack_80[0xc] = '\0';
  acStack_80[0xd] = '\0';
  acStack_80[0xe] = '\0';
  acStack_80[0xf] = '\0';
  pcStack_68 = "default";
  acStack_80[0x10] = '\0';
  acStack_80[0x11] = '\0';
  acStack_80[0x12] = '\0';
  acStack_80[0x13] = '\0';
  acStack_80[0x14] = '\0';
  acStack_80[0x15] = '\0';
  acStack_80[0x16] = '\0';
  acStack_80[0x17] = '\0';
  QMessageLogger::warning(acStack_80,"Unimplemented code.");
  DAT_00403760 = &PTR__Accessors_003e8cd8;
  DAT_00403768 = 0;
  DAT_00403770 = 0;
  __cxa_atexit(QQmlAdaptorModel::Accessors::~Accessors,&DAT_00403760,&PTR_LOOP_004034c0);
  return;
}


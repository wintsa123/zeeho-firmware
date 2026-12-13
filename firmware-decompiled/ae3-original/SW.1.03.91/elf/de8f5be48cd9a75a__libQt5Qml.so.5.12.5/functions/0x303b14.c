// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QLibraryInfo::location 的调用。
// rea decompile_all
// name: FUN_00303b14
// address: 0x303b14
// body: available
// range: 0x303b14-0x303c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00303b14(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  undefined *local_10;
  char *local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[10] = param_2;
  param_1[6] = &QListData::shared_null;
  param_1[7] = &QListData::shared_null;
  param_1[8] = &QHashData::shared_null;
  param_1[9] = &QHashData::shared_null;
  FUN_001d5efc(&local_10,".");
  local_18 = QString::fromLatin1_helper(local_8,(int)local_10);
  FUN_001cc110(param_1 + 6,&local_18);
  FUN_001be5ec(&local_18);
  QLibraryInfo::location(auStack_20,8);
  FUN_003038b4(param_1,auStack_20);
  cVar1 = qEnvironmentVariableIsEmpty("QML2_IMPORT_PATH");
  if (cVar1 == '\0') {
    qEnvironmentVariable("QML2_IMPORT_PATH");
    QString::split(&local_10,&local_18,0x3a,1);
    iVar2 = FUN_001c02bc(&local_10);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      uVar3 = FUN_001c02cc(&local_10,iVar2);
      FUN_003038b4(param_1,uVar3);
    }
    FUN_001b9f7c(&local_10);
    FUN_001be5ec(&local_18);
  }
  local_10 = &DAT_00398ca0;
  FUN_003038b4(param_1,&local_10);
  FUN_001be5ec(&local_10);
  QCoreApplication::applicationDirPath();
  FUN_003038b4(param_1,&local_10);
  FUN_001be5ec(&local_10);
  FUN_001be5ec(auStack_20);
  return;
}


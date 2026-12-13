// 功能：QQmlFile：判断是否为 LocalFile。
// rea decompile_all
// name: QQmlFile::isLocalFile
// address: 0x3108f8
// body: available
// range: 0x3108f8-0x3108fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlFile::isLocalFile(QUrl const&) */

undefined8 QQmlFile::isLocalFile(QUrl *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  QUrl::scheme();
  if (*(int *)(lStack_28 + 4) == 4) {
    FUN_001d5efc(&uStack_20,&DAT_004036b8);
    iVar1 = QString::compare(&lStack_28,uStack_20,uStack_18,0);
    if (iVar1 != 0) goto LAB_00310740;
LAB_003107a4:
    uVar2 = 1;
  }
  else {
LAB_00310740:
    if (*(int *)(lStack_28 + 4) == 3) {
      FUN_001d5efc(&uStack_10,&DAT_004036bd);
      iVar1 = QString::compare(&lStack_28,uStack_10,uStack_8,0);
      if (iVar1 == 0) goto LAB_003107a4;
    }
    uVar2 = 0;
  }
  FUN_001be5ec(&lStack_28);
  return uVar2;
}


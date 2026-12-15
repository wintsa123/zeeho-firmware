// 功能：功能未能确认；可见对 QQmlFile::isLocalFile 的调用。
// rea decompile_all
// name: FUN_00301c2c
// address: 0x301c2c
// body: available
// range: 0x301c2c-0x301d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00301c2c(undefined8 *param_1,long param_2,int param_3)

{
  QString *pQVar1;
  char cVar2;
  short sVar3;
  undefined8 *local_18;
  QString *local_10;
  QString *pQStack_8;
  
  param_2 = param_2 + 0x38;
  if (param_3 == 2) {
    FUN_001ba004(param_1,param_2);
  }
  else {
    local_18 = &QListData::shared_null;
    FUN_00309aa4(&local_10,param_2);
    FUN_00309acc(&pQStack_8,param_2);
    for (; pQVar1 = local_10, local_10 != pQStack_8; local_10 = local_10 + 8) {
      sVar3 = FUN_001f59b4(local_10,0);
      if (sVar3 == 0x2f) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = QQmlFile::isLocalFile(pQVar1);
      }
      if ((param_3 == 0) == (bool)cVar2) {
        FUN_001cc110(&local_18,pQVar1);
      }
    }
    *param_1 = local_18;
    local_18 = &QListData::shared_null;
    FUN_001b9f7c();
  }
  return param_1;
}


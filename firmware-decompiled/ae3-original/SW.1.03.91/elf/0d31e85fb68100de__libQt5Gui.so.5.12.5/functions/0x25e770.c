// 功能：QIconLoader：加载 Icon。
// rea decompile_all
// name: QIconLoader::loadIcon
// address: 0x25e770
// body: available
// range: 0x25e770-0x25e89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIconLoader::loadIcon(QString const&) const */

void QIconLoader::loadIcon(QString *param_1)

{
  QString *pQVar1;
  int iVar2;
  char cVar3;
  QStringList *in_x1;
  undefined8 *in_x8;
  undefined8 *local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  pQVar1 = param_1 + 0x18;
  if (*(int *)(*(long *)(param_1 + 8) + 4) != 0) {
    pQVar1 = param_1 + 8;
  }
  local_10 = *(long *)pQVar1;
  FUN_001f36c8();
  iVar2 = *(int *)(local_10 + 4);
  FUN_001f37ac(&local_10);
  if (iVar2 == 0) {
    *in_x8 = &QListData::shared_null;
    in_x8[1] = &QArrayData::shared_null;
  }
  else {
    local_20 = &QListData::shared_null;
    pQVar1 = param_1 + 0x18;
    if (*(int *)(*(long *)(param_1 + 8) + 4) != 0) {
      pQVar1 = param_1 + 8;
    }
    local_18 = *(undefined8 *)pQVar1;
    FUN_001f36c8();
    findIconHelper(param_1,(QString *)&local_18,in_x1);
    FUN_001f37ac((QString *)&local_18);
    cVar3 = FUN_0020da00(&local_10);
    if (cVar3 == '\0') {
      FUN_0025f6c0();
      in_x8[1] = local_8;
      FUN_001f36c8();
    }
    else {
      lookupFallbackIcon(param_1);
    }
    FUN_0025f698(&local_10);
    FUN_001fdc70(&local_20);
  }
  return;
}


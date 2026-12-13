// 功能：功能未能确认；可见对 QQmlType::majorVersion、QQmlType::minorVersion 的调用。
// rea decompile_all
// name: FUN_003027c8
// address: 0x3027c8
// body: available
// range: 0x3027c8-0x302897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003027c8(undefined8 *param_1,QQmlType *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  undefined4 local_8;
  undefined4 local_4;
  
  param_1 = (undefined8 *)*param_1;
  piVar5 = (int *)param_1[2];
  iVar3 = QQmlType::majorVersion(param_2);
  iVar4 = QQmlType::minorVersion(param_2);
  iVar1 = *piVar5;
  if ((iVar1 == -1) || ((iVar3 <= iVar1 && (iVar4 <= piVar5[1] || iVar3 != iVar1)))) {
    local_18 = &QArrayData::shared_null;
    puStack_10 = &QArrayData::shared_null;
    QQmlType::elementName();
    puVar2 = local_20;
    local_20 = local_18;
    local_18 = puVar2;
    FUN_001be5ec(&local_20);
    QString::operator=((QString *)&puStack_10,(QString *)(param_1[1] + 8));
    local_8 = QQmlType::majorVersion(param_2);
    local_4 = QQmlType::minorVersion(param_2);
    FUN_0030a354(*param_1,&local_18);
    FUN_003099c0(&local_18);
  }
  return;
}


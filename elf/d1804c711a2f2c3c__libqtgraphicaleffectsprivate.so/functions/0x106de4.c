// 功能：功能未能确认；可见对 QByteArray::append、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_00106de4
// address: 0x106de4
// body: available
// range: 0x106de4-0x106fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a7f316d35446ad3265233976c0d3bb4f452e2895ce8bfa703645750043ac6bc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_00106de4(QByteArray *param_1,long param_2,int param_3,char param_4)

{
  long lVar1;
  int iVar2;
  double dVar3;
  QByteArray aQStack_8 [8];
  
  *(undefined8 **)param_1 = &QArrayData::shared_null;
  FUN_001060fc(param_1,0x400);
  QByteArray::append((char *)param_1);
  if (param_4 != '\0') {
    QByteArray::append((char *)param_1);
  }
  QByteArray::append((char *)param_1);
  QByteArray::QByteArray(aQStack_8,"in",-1);
  FUN_00106890(param_1,aQStack_8,param_2,param_3);
  FUN_001060b8(aQStack_8);
  QByteArray::append((char *)param_1);
  QByteArray::append((char *)param_1);
  dVar3 = 0.0;
  for (lVar1 = 0; (int)lVar1 < param_3; lVar1 = lVar1 + 1) {
    dVar3 = dVar3 + *(double *)(param_2 + lVar1 * 0x18 + 0x10);
  }
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    QByteArray::append((char *)param_1);
    QByteArray::number(*(double *)(param_2 + 0x10) / dVar3,'g',6);
    QByteArray::append(param_1);
    FUN_001060b8(aQStack_8);
    QByteArray::append((char *)param_1);
    QByteArray::append(param_1);
    QByteArray::append((char *)param_1);
    if (param_4 != '\0') {
      QByteArray::append((char *)param_1);
    }
    param_2 = param_2 + 0x18;
  }
  QByteArray::append((char *)param_1);
  if (param_4 != '\0') {
    QByteArray::append((char *)param_1);
  }
  QByteArray::append((char *)param_1);
  return param_1;
}


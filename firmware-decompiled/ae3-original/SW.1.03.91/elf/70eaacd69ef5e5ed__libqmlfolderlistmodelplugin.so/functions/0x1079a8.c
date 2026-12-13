// 功能：功能未能确认；可见对 QVariant::QVariant、QDateTime::QDateTime 的调用。
// rea decompile_all
// name: FUN_001079a8
// address: 0x1079a8
// body: available
// range: 0x1079a8-0x107b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Private * FUN_001079a8(Private *param_1,long param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  QDateTime *pQVar4;
  long lVar5;
  QString *pQVar6;
  undefined8 local_20;
  undefined8 local_18;
  QVariant aQStack_10 [16];
  
  lVar5 = *(long *)(param_2 + 0x20);
  *(undefined8 *)param_1 = 0;
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  lVar5 = lVar5 + 0x80;
  iVar1 = *param_3;
  iVar2 = FUN_001086c4(lVar5);
  if (iVar2 <= iVar1) {
    return param_1;
  }
  if (8 < param_4 - 0x101U) {
    return param_1;
  }
  switch(param_4) {
  case 0x101:
    puVar3 = (undefined8 *)FUN_001088b4(lVar5);
    local_18 = *puVar3;
    break;
  case 0x102:
    lVar5 = FUN_001088b4(lVar5);
    local_18 = *(undefined8 *)(lVar5 + 8);
    break;
  case 0x103:
    lVar5 = FUN_001088b4(lVar5);
    local_18 = *(undefined8 *)(lVar5 + 0x10);
    break;
  case 0x104:
    lVar5 = FUN_001088b4(lVar5);
    local_18 = *(undefined8 *)(lVar5 + 0x18);
    break;
  case 0x105:
    lVar5 = FUN_001088b4(lVar5);
    QVariant::QVariant(aQStack_10,*(longlong *)(lVar5 + 0x20));
    goto LAB_00107aa0;
  case 0x106:
    lVar5 = FUN_001088b4(lVar5);
    pQVar4 = (QDateTime *)(lVar5 + 0x30);
    goto LAB_00107ac8;
  case 0x107:
    lVar5 = FUN_001088b4(lVar5);
    pQVar4 = (QDateTime *)(lVar5 + 0x38);
LAB_00107ac8:
    QDateTime::QDateTime((QDateTime *)&local_18,pQVar4);
    QVariant::QVariant(aQStack_10,(QDateTime *)&local_18);
    std::swap<QVariant::Private>(param_1,(Private *)aQStack_10);
    QVariant::~QVariant(aQStack_10);
    QDateTime::~QDateTime((QDateTime *)&local_18);
    return param_1;
  case 0x108:
    lVar5 = FUN_001088b4(lVar5);
    QVariant::QVariant(aQStack_10,*(bool *)(lVar5 + 0x28));
LAB_00107aa0:
    std::swap<QVariant::Private>(param_1,(Private *)aQStack_10);
    QVariant::~QVariant(aQStack_10);
    return param_1;
  case 0x109:
    lVar5 = FUN_001088b4(lVar5);
    local_20 = *(undefined8 *)(lVar5 + 8);
    pQVar6 = (QString *)&local_20;
    FUN_00108590();
    QUrl::fromLocalFile(pQVar6);
    QVariant::QVariant(aQStack_10,(QUrl *)&local_18);
    std::swap<QVariant::Private>(param_1,(Private *)aQStack_10);
    QVariant::~QVariant(aQStack_10);
    QUrl::~QUrl((QUrl *)&local_18);
    goto LAB_00107a50;
  }
  pQVar6 = (QString *)&local_18;
  FUN_00108590();
  QVariant::QVariant(aQStack_10,pQVar6);
  std::swap<QVariant::Private>(param_1,(Private *)aQStack_10);
  QVariant::~QVariant(aQStack_10);
LAB_00107a50:
  FUN_00108680(pQVar6);
  return param_1;
}


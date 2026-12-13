// 功能：功能未能确认；可见对 QQuickComboBox::model、QVariant::userType 的调用。
// rea decompile_all
// name: FUN_00199e84
// address: 0x199e84
// body: available
// range: 0x199e84-0x19a17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00199e84(undefined8 param_1,int param_2,uint param_3,QString *param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  Data *pDVar7;
  QVariant *pQVar8;
  QMapNodeBase *local_48;
  QVariant aQStack_40 [16];
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  Data *local_10 [2];
  
  QQuickComboBox::model();
  iVar2 = QVariant::userType();
  if (iVar2 != 9) {
LAB_0019a11c:
    QQmlDelegateModel::stringValue(param_2,(QString *)(ulong)param_3);
    goto LAB_0019a018;
  }
  QVariant::toList();
  if (((int)param_3 < 0) ||
     (*(int *)(local_10[0] + 0xc) - *(int *)(local_10[0] + 8) <= (int)param_3)) {
    local_30 = 0;
    local_28 = 0x80000000;
  }
  else {
    QVariant::QVariant((QVariant *)&local_30,
                       *(QVariant **)
                        (local_10[0] +
                        ((long)(int)param_3 + (long)*(int *)(local_10[0] + 8)) * 8 + 0x10));
  }
  cVar1 = FUN_0018cb6c(local_10[0]);
  if (cVar1 == '\0') {
    iVar2 = *(int *)(local_10[0] + 8);
    pDVar7 = local_10[0] + (long)*(int *)(local_10[0] + 0xc) * 8 + 0x10;
    while (local_10[0] + (long)iVar2 * 8 + 0x10 != pDVar7) {
      pDVar7 = pDVar7 + -8;
      pQVar8 = *(QVariant **)pDVar7;
      if (pQVar8 != (QVariant *)0x0) {
        QVariant::~QVariant(pQVar8);
        operator_delete(pQVar8);
      }
    }
    QListData::dispose(local_10[0]);
  }
  iVar2 = QVariant::userType();
  if (iVar2 == 8) {
    QVariant::toMap();
    if ((*(int *)(local_48 + 4) == 1) &&
       (cVar1 = QString::operator==(param_4,9,"modelData"), cVar1 != '\0')) {
      QVariant::toString();
    }
    else {
      local_18 = 0x80000000;
      lVar6 = 0;
      local_20 = 0;
      lVar4 = *(long *)(local_48 + 0x10);
      if (*(long *)(local_48 + 0x10) == 0) {
LAB_0019a064:
        pQVar8 = (QVariant *)&local_20;
      }
      else {
        do {
          cVar1 = operator<((QString *)(lVar4 + 0x18),param_4);
          if (cVar1 == '\0') {
            lVar5 = *(long *)(lVar4 + 8);
            lVar6 = lVar4;
          }
          else {
            lVar5 = *(long *)(lVar4 + 0x10);
          }
          lVar4 = lVar5;
        } while (lVar5 != 0);
        if ((lVar6 == 0) || (cVar1 = operator<(param_4,(QString *)(lVar6 + 0x18)), cVar1 != '\0'))
        goto LAB_0019a064;
        pQVar8 = (QVariant *)(lVar6 + 0x20);
      }
      QVariant::QVariant((QVariant *)local_10,pQVar8);
      QVariant::toString();
      QVariant::~QVariant((QVariant *)local_10);
      QVariant::~QVariant((QVariant *)&local_20);
    }
    cVar1 = FUN_0018cb6c(local_48);
    if (cVar1 == '\0') {
      if (*(long *)(local_48 + 0x10) != 0) {
        FUN_0019b1d8();
        QMapDataBase::freeTree(local_48,(int)*(undefined8 *)(local_48 + 0x10));
      }
      QMapDataBase::freeData((QMapDataBase *)local_48);
    }
  }
  else {
    iVar2 = QVariant::userType();
    if (((iVar2 != 0x27) ||
        (pcVar3 = (char *)FUN_0019b218((QVariant *)&local_30), pcVar3 == (char *)0x0)) ||
       (cVar1 = QString::operator==(param_4,9,"modelData"), cVar1 != '\0')) {
      QVariant::~QVariant((QVariant *)&local_30);
      goto LAB_0019a11c;
    }
    QString::toUtf8_helper(param_4);
    QObject::property(pcVar3);
    QVariant::toString();
    QVariant::~QVariant((QVariant *)local_10);
    FUN_00194620(&local_20);
  }
  QVariant::~QVariant((QVariant *)&local_30);
LAB_0019a018:
  QVariant::~QVariant(aQStack_40);
  return param_1;
}


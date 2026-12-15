// 功能：功能未能确认；可见对 QQmlProperty::name、QQmlProperty::QQmlProperty 的调用。
// rea decompile_all
// name: FUN_002505c4
// address: 0x2505c4
// body: available
// range: 0x2505c4-0x2508cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002505c4(long param_1,long *param_2,QString *param_3,long *param_4,long *param_5)

{
  char cVar1;
  uint *puVar2;
  QQmlProperty *this;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  long local_10 [2];
  
  if (*(int *)(*param_4 + 0xc) != *(int *)(*param_4 + 8)) {
    lVar6 = 0;
    while( true ) {
      puVar2 = (uint *)*param_4;
      if ((int)(puVar2[3] - puVar2[2]) <= (int)lVar6) break;
      if (1 < *puVar2) {
        FUN_00251108(param_4,puVar2[1]);
      }
      lVar5 = *(long *)(*param_4 + (*(int *)(*param_4 + 8) + lVar6) * 8 + 0x10);
      QQmlProperty::name();
      cVar1 = operator==((QString *)local_10,param_3);
      FUN_0021a56c((QString *)local_10);
      if (cVar1 != '\0') {
        if (*(uint *)*param_5 < 2) {
          QQmlProperty::QQmlProperty((QQmlProperty *)local_10,(QQmlProperty *)(lVar5 + 8));
          plVar4 = (long *)QListData::append();
          *plVar4 = local_10[0];
        }
        else {
          this = (QQmlProperty *)FUN_0022b278(param_5,0x7fffffff,1);
          if (this != (QQmlProperty *)0x0) {
            QQmlProperty::QQmlProperty(this,(QQmlProperty *)(lVar5 + 8));
          }
        }
        pcVar7 = *(code **)(*param_2 + 0x40);
        QQmlProperty::object();
        uVar3 = QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
        (*pcVar7)(param_2,uVar3);
        if ((*(byte *)(param_1 + 200) & 1) == 0) {
          if ((*(uint *)(lVar5 + 0x18) & 0x3fffffff) != 0) {
            lVar8 = QVariant::toReal((bool *)(lVar5 + 0x10));
            goto LAB_002506f0;
          }
          QQmlProperty::read();
          lVar8 = QVariant::toReal((bool *)local_10);
          param_2[0x12] = lVar8;
          QVariant::~QVariant((QVariant *)local_10);
        }
        else {
          lVar8 = *(long *)(param_1 + 0xb8);
LAB_002506f0:
          param_2[0x12] = lVar8;
        }
        if ((*(byte *)(param_1 + 200) >> 1 & 1) == 0) {
          if ((*(uint *)(lVar5 + 0x28) & 0x3fffffff) != 0) {
            lVar8 = QVariant::toReal((bool *)(lVar5 + 0x20));
            goto LAB_00250704;
          }
          QQmlProperty::read();
          lVar8 = QVariant::toReal((bool *)local_10);
          param_2[0x13] = lVar8;
          QVariant::~QVariant((QVariant *)local_10);
        }
        else {
          lVar8 = *(long *)(param_1 + 0xc0);
LAB_00250704:
          param_2[0x13] = lVar8;
        }
        QVariant::operator=((QVariant *)(lVar5 + 0x10),(QVariant *)(lVar5 + 0x20));
      }
      lVar6 = lVar6 + 1;
    }
  }
  if (*(int *)(*param_5 + 0xc) == *(int *)(*param_5 + 8)) {
    pcVar7 = *(code **)(*param_2 + 0x40);
    uVar3 = FUN_002375c8(param_1 + 0x98);
    (*pcVar7)(param_2,uVar3);
    param_2[0x12] = *(long *)(param_1 + 0xb8);
    param_2[0x13] = *(long *)(param_1 + 0xc0);
  }
  lVar6 = FUN_002375c8(param_2 + 0xf);
  if (lVar6 == 0) {
    lVar6 = QQmlProperty::object();
    if (lVar6 == 0) {
      pcVar7 = *(code **)(*param_2 + 0x40);
      uVar3 = QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
      (*pcVar7)(param_2,uVar3);
    }
    else {
      pcVar7 = *(code **)(*param_2 + 0x40);
      QQmlProperty::object();
      uVar3 = QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
      (*pcVar7)(param_2,uVar3);
    }
  }
  *(undefined4 *)(param_2 + 0x16) = *(undefined4 *)(param_1 + 0xa8);
  QAbstractAnimationJob::setLoopCount((int)param_2);
  if ((QEasingCurve *)(param_1 + 0xb0) != (QEasingCurve *)(param_2 + 0x15)) {
    QEasingCurve::QEasingCurve((QEasingCurve *)local_10,(QEasingCurve *)(param_1 + 0xb0));
    lVar6 = param_2[0x15];
    param_2[0x15] = local_10[0];
    local_10[0] = lVar6;
    QEasingCurve::~QEasingCurve((QEasingCurve *)local_10);
  }
  return;
}


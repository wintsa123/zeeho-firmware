// 功能：功能未能确认；可见对 QQmlEnginePrivate::designerMode、QtQml::qmlExecuteDeferred 的调用。
// rea decompile_all
// name: QQuickBehavior::write
// address: 0x242eac
// body: available
// range: 0x242eac-0x243217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickBehavior::write(QVariant const&) */

void __thiscall QQuickBehavior::write(QQuickBehavior *this,QVariant *param_1)

{
  long lVar1;
  QVariant *this_00;
  QQmlProperty *pQVar2;
  Data *pDVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  QQuickAbstractAnimation *this_01;
  undefined8 *puVar9;
  void *pvVar10;
  long *plVar11;
  QObject *pQVar12;
  QQuickAnimatorProxyJob *this_02;
  Data *pDVar13;
  long lVar14;
  QQmlProperty *this_03;
  long *plVar15;
  uint *local_78;
  Data *local_70;
  QVariant aQStack_68 [16];
  QQuickStateAction aQStack_58 [8];
  QQmlProperty aQStack_50 [8];
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [56];
  
  lVar14 = *(long *)(this + 8);
  if (((*(char *)(lVar14 + 0xa8) == '\0') || (*(char *)(lVar14 + 0xa9) == '\0')) ||
     (cVar5 = QQmlEnginePrivate::designerMode(), cVar5 != '\0')) {
    bVar4 = true;
  }
  else {
    QtQml::qmlExecuteDeferred((QObject *)this);
    bVar4 = false;
  }
  lVar1 = lVar14 + 0x90;
  this_00 = (QVariant *)(lVar14 + 0x80);
  lVar8 = FUN_002375c8(lVar1);
  if ((lVar8 == 0) || (bVar4)) {
    if (*(long *)(lVar14 + 0xa0) != 0) {
      QAbstractAnimationJob::stop();
    }
    QQmlPropertyPrivate::write(lVar14 + 0x78,param_1,3);
    QVariant::operator=(this_00,param_1);
    return;
  }
  this_01 = (QQuickAbstractAnimation *)FUN_002375c8(lVar1);
  cVar5 = QQuickAbstractAnimation::isRunning(this_01);
  if ((cVar5 != '\0') && (cVar6 = QVariant::cmp(param_1), cVar6 != '\0')) {
    return;
  }
  QVariant::operator=(this_00,param_1);
  if (*(long **)(lVar14 + 0xa0) != (long *)0x0) {
    iVar7 = (**(code **)(**(long **)(lVar14 + 0xa0) + 0x10))();
    if (((iVar7 != -1) || ((*(byte *)(*(long *)(lVar14 + 0xa0) + 0x70) >> 6 & 1) != 0)) &&
       (*(int *)(*(long *)(lVar14 + 0xa0) + 0x24) != 0)) {
      *(undefined1 *)(lVar14 + 0xaa) = 1;
      QAbstractAnimationJob::stop();
    }
  }
  pQVar2 = (QQmlProperty *)(lVar14 + 0x78);
  QQmlProperty::read();
  if ((cVar5 == '\0') && (cVar5 = QVariant::cmp(this_00), cVar5 != '\0')) {
    QQmlPropertyPrivate::write(pQVar2,param_1,3);
    goto LAB_002430d0;
  }
  local_78 = (uint *)&QListData::shared_null;
  QQuickStateAction::QQuickStateAction(aQStack_58);
  QQmlProperty::operator=(aQStack_50,pQVar2);
  QVariant::operator=(aQStack_48,aQStack_68);
  QVariant::operator=(aQStack_38,param_1);
  if (*local_78 < 2) {
    puVar9 = (undefined8 *)QListData::append();
  }
  else {
    puVar9 = (undefined8 *)FUN_0022b148(&local_78,0x7fffffff,1);
  }
  pvVar10 = operator_new(0x58);
  FUN_0022a014(pvVar10,aQStack_58);
  *puVar9 = pvVar10;
  plVar15 = *(long **)(lVar14 + 0xa0);
  local_70 = (Data *)&QListData::shared_null;
  plVar11 = (long *)FUN_002375c8(lVar1);
  lVar8 = (**(code **)(*plVar11 + 0x78))(plVar11,&local_78,&local_70,0,0);
  *(long *)(lVar14 + 0xa0) = lVar8;
  if (lVar8 == 0) {
    if (plVar15 != (long *)0x0) {
LAB_0024313c:
      (**(code **)(*plVar15 + 8))(plVar15);
LAB_0024314c:
      plVar11 = *(long **)(lVar14 + 0xa0);
      if (plVar11 != (long *)0x0) {
        if (plVar11 != plVar15) {
          QAbstractAnimationJob::addAnimationChangeListener(plVar11,lVar14 + 0x70,2);
        }
        goto LAB_00243168;
      }
    }
  }
  else {
    plVar11 = (long *)FUN_002375c8(lVar1);
    iVar7 = (**(code **)(*plVar11 + 0x70))();
    if (iVar7 == 1) {
      pQVar12 = (QObject *)FUN_002375c8(lVar1);
      this_02 = operator_new(0xb8);
      QQuickAnimatorProxyJob::QQuickAnimatorProxyJob
                (this_02,*(QAbstractAnimationJob **)(lVar14 + 0xa0),pQVar12);
      *(QQuickAnimatorProxyJob **)(lVar14 + 0xa0) = this_02 + 0x10;
    }
    if (plVar15 == (long *)0x0) goto LAB_0024314c;
    if (plVar15 != *(long **)(lVar14 + 0xa0)) goto LAB_0024313c;
LAB_00243168:
    QAbstractAnimationJob::start();
    *(undefined1 *)(lVar14 + 0xaa) = 0;
  }
  pDVar3 = local_70 + (long)*(int *)(local_70 + 0xc) * 8 + 0x10;
  pDVar13 = (Data *)FUN_002344c0(local_70 + (long)*(int *)(local_70 + 8) * 8 + 0x10,pDVar3,pQVar2,0)
  ;
  if (pDVar3 == pDVar13) {
    QQmlPropertyPrivate::write(pQVar2,param_1,3);
  }
  cVar5 = FUN_00217750(local_70);
  pDVar3 = local_70;
  if (cVar5 == '\0') {
    pQVar2 = (QQmlProperty *)(local_70 + (long)*(int *)(local_70 + 8) * 8 + 0x10);
    this_03 = (QQmlProperty *)(local_70 + (long)*(int *)(local_70 + 0xc) * 8 + 0x10);
    while (pQVar2 != this_03) {
      this_03 = this_03 + -8;
      QQmlProperty::~QQmlProperty(this_03);
    }
    QListData::dispose(pDVar3);
  }
  FUN_0022a5b4(aQStack_58);
  cVar5 = FUN_00217750(local_78);
  if (cVar5 == '\0') {
    FUN_00242b9c(local_78);
  }
LAB_002430d0:
  QVariant::~QVariant(aQStack_68);
  return;
}


// 功能：功能未能确认；可见对 QMetaObject::cast、QQuickItem::childItems 的调用。
// rea decompile_all
// name: FUN_001086b8
// address: 0x1086b8
// body: available
// range: 0x1086b8-0x10891b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a7f316d35446ad3265233976c0d3bb4f452e2895ce8bfa703645750043ac6bc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001086b8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  Data *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(long *)(param_5 + 0x40) == 0) {
    FUN_00108478();
    return;
  }
  lVar7 = QMetaObject::cast((QObject *)&QQuickImage::staticMetaObject);
  lVar8 = QMetaObject::cast((QObject *)&QQuickShaderEffectSource::staticMetaObject);
  QQuickItem::childItems();
  iVar6 = *(int *)(local_20 + 8);
  iVar2 = *(int *)(local_20 + 0xc);
  if (*(int *)local_20 == 0) {
LAB_0010873c:
    QListData::dispose(local_20);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar1 = *(int *)local_20;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar3) {
        *(int *)local_20 = iVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0010873c;
  }
  if ((*(int *)(param_5 + 0x58) == 0) ||
     ((*(int *)(param_5 + 0x58) == 2 && (cVar5 = QQuickItem::smooth(), cVar5 != '\0')))) {
    bVar4 = 1;
  }
  else if (*(int *)(param_5 + 0x58) == 1) {
    bVar4 = QQuickItem::smooth();
    bVar4 = bVar4 ^ 1;
  }
  else {
    bVar4 = 0;
  }
  pcVar9 = (char *)FUN_001085c0(*(undefined8 *)(param_5 + 0x40));
  if (pcVar9 == (char *)0x0 && lVar8 != 0) {
    QQuickShaderEffectSource::sourceItem();
    pcVar9 = (char *)FUN_001085c0();
  }
  if (*(double *)(param_5 + 0x20) < 0.0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(double *)(param_5 + 0x28) < 0.0;
  }
  if (pcVar9 != (char *)0x0) {
    QVariant::QVariant((QVariant *)&local_20,(QRectF *)(param_5 + 0x20));
    QObject::setProperty(pcVar9,(QVariant *)"sourceRect");
    QVariant::~QVariant((QVariant *)&local_20);
    QVariant::QVariant((QVariant *)&local_20,*(int *)(param_5 + 0x58) != 1);
    QObject::setProperty(pcVar9,(QVariant *)"smooth");
    QVariant::~QVariant((QVariant *)&local_20);
    goto LAB_001087ec;
  }
  if (bVar4 != 0 && iVar2 == iVar6) {
    if (lVar8 == 0) {
      if (!bVar3) {
        if (lVar7 == 0) {
          cVar5 = (**(code **)(**(long **)(param_5 + 0x40) + 0x78))();
          if (cVar5 != '\0') goto LAB_001087ec;
        }
        else {
          iVar6 = QQuickImage::fillMode();
          if (iVar6 == 0) {
LAB_001087ec:
            FUN_00108478(param_5,*(undefined8 *)(param_5 + 0x40));
            goto LAB_001087f8;
          }
        }
      }
    }
    else {
      local_20 = (Data *)QQuickShaderEffectSource::sourceRect();
      uStack_18 = param_2;
      local_10 = param_3;
      uStack_8 = param_4;
      cVar5 = FUN_00108964((QVariant *)&local_20,param_5 + 0x20);
      if (((cVar5 != '\0') || (*(double *)(param_5 + 0x30) <= 0.0)) ||
         (*(double *)(param_5 + 0x38) <= 0.0)) goto LAB_001087ec;
    }
  }
  FUN_00108550(param_5);
LAB_001087f8:
  if ((*(long **)(param_5 + 0x50) != (long *)0x0) &&
     (*(long *)(param_5 + 0x48) == *(long *)(param_5 + 0x40))) {
    (**(code **)(**(long **)(param_5 + 0x50) + 0x20))();
    *(undefined8 *)(param_5 + 0x50) = 0;
  }
  return;
}


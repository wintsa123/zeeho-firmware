// 功能：功能未能确认；可见对 QMutex::lock、QOpenGLContext::makeCurrent 的调用。
// rea decompile_all
// name: FUN_00399e98
// address: 0x399e98
// body: available
// range: 0x399e98-0x39a08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x399fd8 to 0x392ec0 FUN_00392ec0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00399e98(undefined8 *param_1)

{
  char cVar1;
  QObject *this;
  long lVar2;
  undefined8 *puVar3;
  QQuickItem *this_00;
  QQuickWindow *pQVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = &PTR_LAB_00440bf8;
  QMutex::lock();
  FUN_003a77f4(param_1[0x2b],0);
  pvVar5 = (void *)param_1[0x22];
  if (pvVar5 != (void *)0x0) {
    FUN_003a9904(pvVar5);
    operator_delete(pvVar5);
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    if ((*(int *)((long)param_1 + 0x164) == 0) && ((QSurface *)param_1[0x29] != (QSurface *)0x0)) {
      QOpenGLContext::makeCurrent((QSurface *)param_1[0x29]);
      if ((long *)param_1[0x2b] != (long *)0x0) {
        (**(code **)(*(long *)param_1[0x2b] + 0x20))();
      }
      QOpenGLContext::doneCurrent();
      if ((long *)param_1[0x29] != (long *)0x0) {
        (**(code **)(*(long *)param_1[0x29] + 0x20))();
      }
      goto LAB_00399f4c;
    }
    if ((*(byte *)(param_1[0x2b] + 0x160) >> 6 & 1) == 0) {
      lVar2 = QQuickItem::window((QQuickItem *)param_1[0x21]);
      if (lVar2 != 0) {
        puVar3 = operator_new(0x18);
        *puVar3 = &PTR_LAB_00423600;
        puVar3[2] = param_1[0x2b];
        this_00 = (QQuickItem *)param_1[0x21];
        *(undefined4 *)(puVar3 + 1) = 0;
        pQVar4 = (QQuickWindow *)QQuickItem::window(this_00);
        QQuickWindow::scheduleRenderJob(pQVar4,puVar3,1);
        goto LAB_00399f4c;
      }
    }
    else {
      uVar6 = param_1[0x28];
      param_1[0x28] = 0;
      this = operator_new(0x28);
      uVar8 = param_1[0x29];
      uVar7 = param_1[0x2b];
      QObject::QObject(this,(QObject *)0x0);
      *(undefined ***)this = &PTR_metaObject_00440b88;
      *(undefined8 *)(this + 0x10) = uVar8;
      *(undefined8 *)(this + 0x18) = uVar7;
      *(undefined8 *)(this + 0x20) = uVar6;
      QObject::thread();
      QObject::moveToThread((QThread *)this);
    }
  }
  QObject::deleteLater();
LAB_00399f4c:
  QMutex::unlock();
  QImage::~QImage((QImage *)(param_1 + 0x2f));
  cVar1 = FUN_00217750(param_1[0x2d]);
  if (cVar1 == '\0') {
    QListData::dispose((Data *)param_1[0x2d]);
  }
  QV4::PersistentValue::~PersistentValue((PersistentValue *)(param_1 + 0x2a));
  FUN_0027fff4(param_1[0x28]);
  QV4::PersistentValue::~PersistentValue((PersistentValue *)(param_1 + 0x26));
  QV4::PersistentValue::~PersistentValue((PersistentValue *)(param_1 + 0x25));
  QV4::PersistentValue::~PersistentValue((PersistentValue *)(param_1 + 0x24));
  QPainterPath::~QPainterPath((QPainterPath *)(param_1 + 0x23));
  cVar1 = FUN_00217750(param_1[0x20]);
  if (cVar1 == '\0') {
    FUN_00394f8c(param_1[0x20]);
  }
  FUN_003a24bc(param_1 + 2);
  FUN_00392ec0(param_1);
  return;
}


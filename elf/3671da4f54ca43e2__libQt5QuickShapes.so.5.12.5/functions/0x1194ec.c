// 功能：功能未能确认；可见对 QPainterPath::isEmpty、qAddPostRoutine 的调用。
// rea decompile_all
// name: FUN_001194ec
// address: 0x1194ec
// body: available
// range: 0x1194ec-0x11997b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001194ec(long param_1,byte param_2)

{
  QPainterPath *pQVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  undefined8 uVar5;
  char cVar6;
  QObject QVar7;
  undefined4 uVar8;
  float *pfVar9;
  QThreadPool *this;
  long *plVar10;
  QObject *pQVar11;
  undefined4 *puVar12;
  long lVar13;
  int iVar14;
  byte bVar15;
  int local_28;
  int local_24;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 uStack_8;
  
  bVar15 = 0;
  for (iVar14 = 0; iVar14 < *(int *)(*(long *)(param_1 + 0x20) + 4); iVar14 = iVar14 + 1) {
    pfVar9 = (float *)FUN_0011a484(param_1 + 0x20,iVar14);
    fVar2 = pfVar9[0x24];
    if (fVar2 != 0.0) {
      pQVar1 = (QPainterPath *)(pfVar9 + 8);
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | (uint)fVar2;
      pfVar9[0x25] = (float)((uint)pfVar9[0x25] | (uint)fVar2);
      cVar6 = QPainterPath::isEmpty();
      if (cVar6 == '\0') {
        if ((param_2 != 0) && (DAT_00138f08 == (QThreadPool *)0x0)) {
          qAddPostRoutine(FUN_00117188);
          this = operator_new(0x10);
          QThreadPool::QThreadPool(this,(QObject *)0x0);
          DAT_00138f08 = this;
          QThread::idealThreadCount();
          QThreadPool::setMaxThreadCount((int)DAT_00138f08);
        }
        if ((((uint)pfVar9[0x24] & 1) != 0) && (*(char *)((long)pfVar9 + 0x17) != '\0')) {
          QPainterPath::setFillRule(pQVar1,pfVar9[6]);
          if (*(int *)(param_1 + 0x10) == 0) {
            QQuickItem::window();
            plVar10 = (long *)QQuickWindow::rendererInterface();
            uVar8 = (**(code **)(*plVar10 + 0x10))();
            *(undefined4 *)(param_1 + 0x10) = uVar8;
          }
          if (param_2 == 0) {
            uVar8 = FUN_0011860c(*(undefined4 *)(param_1 + 0x10));
            FUN_00119048(pQVar1,pfVar9 + 5,pfVar9 + 0x1c,pfVar9 + 0x1e,pfVar9 + 0x20,uVar8);
          }
          else {
            pQVar11 = operator_new(0x48);
            QObject::QObject(pQVar11,(QObject *)0x0);
            *(undefined4 *)(pQVar11 + 0x18) = 0;
            pQVar11[0x1c] = (QObject)0x0;
            *(undefined ***)pQVar11 = &PTR_LAB_00137948;
            *(undefined ***)(pQVar11 + 0x10) = &PTR_LAB_001379c0;
            QPainterPath::QPainterPath((QPainterPath *)(pQVar11 + 0x20));
            *(undefined8 **)(pQVar11 + 0x30) = &QArrayData::shared_null;
            *(undefined8 **)(pQVar11 + 0x38) = &QArrayData::shared_null;
            *(undefined4 *)(pQVar11 + 0x18) = 0xffffffff;
            if (*(long *)(pfVar9 + 0x26) != 0) {
              *(undefined1 *)(*(long *)(pfVar9 + 0x26) + 0x1c) = 1;
            }
            *(QObject **)(pfVar9 + 0x26) = pQVar11;
            QPainterPath::operator=((QPainterPath *)(pQVar11 + 0x20),pQVar1);
            *(float *)(pQVar11 + 0x28) = pfVar9[5];
            QVar7 = (QObject)FUN_0011860c(*(undefined4 *)(param_1 + 0x10));
            pQVar11[0x2c] = QVar7;
            uVar5 = QCoreApplication::self;
            local_20 = FUN_00120964;
            uStack_18 = 0;
            puVar12 = operator_new(0x20);
            *puVar12 = 1;
            *(code **)(puVar12 + 2) = FUN_00118ec0;
            *(long *)(puVar12 + 4) = param_1;
            puVar12[6] = iVar14;
            QObject::connectImpl
                      ((Connection *)&local_28,pQVar11,&local_20,uVar5,0,puVar12,0,0,
                       &PTR_staticMetaObject_00137a78);
            QMetaObject::Connection::~Connection((Connection *)&local_28);
            QThreadPool::start((QRunnable *)DAT_00138f08,(int)pQVar11 + 0x10);
            bVar15 = param_2;
          }
        }
        if (((((uint)pfVar9[0x24] >> 1 & 1) != 0) && (0.0 <= *pfVar9)) &&
           (*(char *)((long)pfVar9 + 0x13) != '\0')) {
          if (param_2 == 0) {
            dVar3 = (double)QQuickItem::width();
            dVar4 = (double)QQuickItem::height();
            local_28 = (int)dVar3;
            local_24 = (int)dVar4;
            FUN_001192b4(pQVar1,pfVar9 + 2,pfVar9 + 4,pfVar9 + 0x22,(Connection *)&local_28);
          }
          else {
            pQVar11 = operator_new(0x48);
            QObject::QObject(pQVar11,(QObject *)0x0);
            *(undefined4 *)(pQVar11 + 0x18) = 0;
            *(undefined ***)pQVar11 = &PTR_LAB_001379e8;
            *(undefined ***)(pQVar11 + 0x10) = &PTR_LAB_00137a60;
            pQVar11[0x1c] = (QObject)0x0;
            QPainterPath::QPainterPath((QPainterPath *)(pQVar11 + 0x20));
            QPen::QPen((QPen *)(pQVar11 + 0x28));
            *(undefined4 *)(pQVar11 + 0x18) = 0xffffffff;
            *(undefined8 **)(pQVar11 + 0x40) = &QArrayData::shared_null;
            lVar13 = *(long *)(pfVar9 + 0x28);
            *(undefined8 *)(pQVar11 + 0x34) = 0xffffffffffffffff;
            if (lVar13 != 0) {
              *(undefined1 *)(lVar13 + 0x1c) = 1;
            }
            *(QObject **)(pfVar9 + 0x28) = pQVar11;
            QPainterPath::operator=((QPainterPath *)(pQVar11 + 0x20),pQVar1);
            QPen::operator=((QPen *)(pQVar11 + 0x28),(QPen *)(pfVar9 + 2));
            *(float *)(pQVar11 + 0x30) = pfVar9[4];
            dVar3 = (double)QQuickItem::width();
            dVar4 = (double)QQuickItem::height();
            *(int *)(pQVar11 + 0x34) = (int)dVar3;
            *(int *)(pQVar11 + 0x38) = (int)dVar4;
            uVar5 = QCoreApplication::self;
            local_10 = FUN_00120994;
            uStack_8 = 0;
            puVar12 = operator_new(0x20);
            *puVar12 = 1;
            *(undefined1 **)(puVar12 + 2) = &LAB_00118fa4;
            *(long *)(puVar12 + 4) = param_1;
            puVar12[6] = iVar14;
            QObject::connectImpl
                      ((Connection *)&local_28,pQVar11,&local_10,uVar5,0,puVar12,0,0,
                       &PTR_staticMetaObject_00137aa8);
            QMetaObject::Connection::~Connection((Connection *)&local_28);
            QThreadPool::start((QRunnable *)DAT_00138f08,(int)pQVar11 + 0x10);
            bVar15 = param_2;
          }
        }
      }
      else {
        FUN_0011a750(pfVar9 + 0x1c,0);
        FUN_0011a004(pfVar9 + 0x1e,0);
        FUN_0011a750(pfVar9 + 0x22,0);
      }
    }
  }
  if (((param_2 & (bVar15 ^ 1)) != 0) && (*(code **)(param_1 + 0x30) != (code *)0x0)) {
    (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38));
  }
  return;
}


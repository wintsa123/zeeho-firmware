// 功能：功能未能确认；可见对 QPixmap::QPixmap、QPixmap 的调用。
// rea decompile_all
// name: FUN_002a1278
// address: 0x2a1278
// body: available
// range: 0x2a1278-0x2a152b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a1278(long *param_1)

{
  long lVar1;
  void *pvVar2;
  QSGAbstractRenderer *pQVar3;
  undefined8 uVar4;
  QSGRootNode *pQVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  undefined8 local_20;
  int local_18;
  int local_14;
  long local_8;
  
  pQVar5 = (QSGRootNode *)param_1[2];
  if ((pQVar5 == (QSGRootNode *)0x0) ||
     (((int)param_1[9] == 0 && (*(int *)((long)param_1 + 0x4c) == 0)))) {
    QPixmap::QPixmap((QPixmap *)&local_20);
    lVar1 = param_1[0xd];
    param_1[0xd] = local_8;
    local_8 = lVar1;
    QPixmap::~QPixmap((QPixmap *)&local_20);
    *(undefined1 *)((long)param_1 + 0x7d) = 0;
  }
  else {
    while( true ) {
      if (*(QSGRootNode **)(pQVar5 + 0x18) == (QSGRootNode *)0x0) break;
      if (*(int *)(pQVar5 + 0x10) == 5) goto LAB_002a12fc;
      pQVar5 = *(QSGRootNode **)(pQVar5 + 0x18);
    }
    if (*(int *)(pQVar5 + 0x10) == 5) {
LAB_002a12fc:
      if (param_1[4] == 0) {
        pvVar2 = operator_new(0x130);
        FUN_0029bf28(pvVar2,param_1[3]);
        param_1[4] = (long)pvVar2;
        QObject::connect((QPixmap *)&local_20,pvVar2,"2sceneGraphChanged()",param_1,
                         "1markDirtyTexture()",0);
        QMetaObject::Connection::~Connection((QPixmap *)&local_20);
      }
      pQVar3 = (QSGAbstractRenderer *)param_1[4];
      *(long *)(pQVar3 + 0xa8) = param_1[0xe];
      QSGAbstractRenderer::setRootNode(pQVar3,pQVar5);
      uVar4 = QPixmap::size();
      if (((int)param_1[9] != (int)uVar4) ||
         (*(int *)((long)param_1 + 0x4c) != (int)((ulong)uVar4 >> 0x20))) {
        QPixmap::QPixmap((QPixmap *)&local_20,(QSize *)(param_1 + 9));
        lVar1 = param_1[0xd];
        param_1[0xd] = local_8;
        local_8 = lVar1;
        QPixmap::~QPixmap((QPixmap *)&local_20);
        QPixmap::setDevicePixelRatio((double)param_1[0xe]);
      }
      QSGNode::markDirty((QSGNode *)pQVar5,0x8000);
      (**(code **)(*(long *)param_1[4] + 0x68))((long *)param_1[4],pQVar5,0x8000);
      *(undefined1 *)((long)param_1 + 0x7d) = 0;
      local_20 = 0;
      local_18 = (int)param_1[9] + -1;
      local_14 = *(int *)((long)param_1 + 0x4c) + -1;
      QSGAbstractRenderer::setDeviceRect((QSGAbstractRenderer *)param_1[4],(QRect *)&local_20);
      local_20 = 0;
      local_18 = (int)param_1[9] + -1;
      local_14 = *(int *)((long)param_1 + 0x4c) + -1;
      QSGAbstractRenderer::setViewportRect((QSGAbstractRenderer *)param_1[4],(QRect *)&local_20);
      dVar7 = (double)param_1[0xe];
      if ((char)param_1[0xf] == '\0') {
        dVar6 = (double)param_1[5];
      }
      else {
        dVar6 = (double)param_1[7] + (double)param_1[5];
      }
      dVar8 = (double)param_1[8];
      local_30 = (int)(dVar7 * dVar6);
      dVar6 = (double)param_1[6];
      if (*(char *)((long)param_1 + 0x79) != '\0') {
        dVar6 = dVar8 + dVar6;
      }
      iStack_2c = (int)(dVar7 * dVar6);
      if ((char)param_1[0xf] == '\0') {
        dVar6 = dVar7 * (double)param_1[7];
      }
      else {
        dVar6 = -((double)param_1[7] * dVar7);
      }
      if (*(char *)((long)param_1 + 0x79) == '\0') {
        dVar7 = dVar7 * dVar8;
      }
      else {
        dVar7 = -(dVar8 * dVar7);
      }
      local_28 = local_30 + (int)dVar6 + -1;
      iStack_24 = iStack_2c + (int)dVar7 + -1;
      FUN_0029c1d4(param_1[4],&local_30);
      pQVar3 = (QSGAbstractRenderer *)param_1[4];
      QColor::QColor((QColor *)&local_20,0x13);
      QSGAbstractRenderer::setClearColor(pQVar3,(QColor *)&local_20);
      FUN_0029be84(param_1[4],0);
      FUN_0029bf60(param_1[4],param_1 + 10);
      QSGNode::markDirty((QSGNode *)pQVar5,0x8000);
      if (*(char *)((long)param_1 + 0x7c) != '\0') {
        (**(code **)(*param_1 + 0x110))(param_1);
      }
    }
  }
  return;
}


// 功能：功能未能确认；可见对 QQuickPropertyAnimation::createTransitionActions、QHashData::willGrow 的调用。
// rea decompile_all
// name: FUN_0022cd44
// address: 0x22cd44
// body: available
// range: 0x22cd44-0x22d33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QContinuingAnimationGroupJob * FUN_0022cd44(QList *param_1,QList *param_2,QObject *param_3)

{
  QQmlProperty *pQVar1;
  Node *pNVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  QHashData *pQVar6;
  char cVar7;
  QContinuingAnimationGroupJob *this;
  long *plVar8;
  undefined8 *puVar9;
  QHashData *pQVar10;
  QHashData *pQVar11;
  long *plVar12;
  QAbstractAnimationJob *pQVar13;
  uint uVar14;
  long lVar15;
  void *pvVar16;
  Node *pNVar17;
  Data *pDVar18;
  long lVar19;
  Node *pNVar20;
  undefined8 uVar21;
  double dVar22;
  double __y;
  Data *local_28;
  QHashData *local_20;
  Node *local_18;
  Node *local_10 [2];
  
  lVar15 = *(long *)(param_1 + 8);
  this = operator_new(0x88);
  QContinuingAnimationGroupJob::QContinuingAnimationGroupJob(this);
  QQuickPropertyAnimation::createTransitionActions(param_1,param_2,param_3);
  if (*(int *)(local_28 + 0xc) != *(int *)(local_28 + 8)) {
    local_20 = (QHashData *)&QHashData::shared_null;
    lVar19 = 0;
    while( true ) {
      plVar12 = (long *)(lVar15 + 0x150);
      if (*(int *)(local_28 + 0xc) - *(int *)(local_28 + 8) <= (int)lVar19) break;
      pQVar1 = (QQmlProperty *)
               (*(long *)(local_28 + (lVar19 + *(int *)(local_28 + 8)) * 8 + 0x10) + 8);
      plVar8 = (long *)FUN_0022d8b0(plVar12,pQVar1,0);
      if (*plVar8 == *(long *)(lVar15 + 0x150)) {
        pQVar13 = operator_new(0xf8);
        FUN_0022c524(pQVar13,lVar15);
        local_18 = (Node *)pQVar13;
        FUN_0022d644(plVar12);
        puVar9 = (undefined8 *)FUN_0022d8b0(plVar12,pQVar1,(QVariant *)local_10);
        pQVar10 = (QHashData *)*puVar9;
        if (pQVar10 == *(QHashData **)(lVar15 + 0x150)) {
          cVar7 = QHashData::willGrow(pQVar10);
          if (cVar7 != '\0') {
            puVar9 = (undefined8 *)FUN_0022d824(plVar12,pQVar1,(ulong)local_10[0] & 0xffffffff);
          }
          FUN_0022da5c(plVar12,(ulong)local_10[0] & 0xffffffff,pQVar1,&local_18,puVar9);
        }
        else {
          *(Node **)(pQVar10 + 0x18) = local_18;
        }
        bVar5 = false;
        QQmlProperty::operator=((QQmlProperty *)(local_18 + 0xa8),pQVar1);
      }
      else {
        FUN_0022d644(plVar12);
        puVar9 = (undefined8 *)FUN_0022d8b0(plVar12,pQVar1,&local_18);
        pQVar10 = (QHashData *)*puVar9;
        if (pQVar10 == *(QHashData **)(lVar15 + 0x150)) {
          cVar7 = QHashData::willGrow(pQVar10);
          if (cVar7 != '\0') {
            puVar9 = (undefined8 *)FUN_0022d824(plVar12,pQVar1,(ulong)local_18 & 0xffffffff);
          }
          local_10[0] = (Node *)0x0;
          pQVar10 = (QHashData *)
                    FUN_0022da5c(plVar12,(ulong)local_18 & 0xffffffff,pQVar1,(QVariant *)local_10,
                                 puVar9);
        }
        bVar5 = true;
        local_18 = *(Node **)(pQVar10 + 0x18);
      }
      QQuickAbstractAnimation::initInstance
                ((QQuickAbstractAnimation *)param_1,(QAbstractAnimationJob *)local_18);
      QAnimationGroupJob::appendAnimation((QAbstractAnimationJob *)this);
      pNVar2 = local_18;
      uVar21 = QVariant::toReal((bool *)(*(long *)(local_28 +
                                                  (*(int *)(local_28 + 8) + lVar19) * 8 + 0x10) +
                                        0x20));
      pNVar17 = local_18;
      bVar4 = *(byte *)(lVar15 + 0x148);
      *(undefined8 *)(pNVar2 + 0x80) = uVar21;
      *(undefined8 *)(local_18 + 0xb0) = *(undefined8 *)(lVar15 + 0x110);
      uVar21 = *(undefined8 *)(lVar15 + 0x120);
      *(undefined4 *)(local_18 + 0x90) = 0;
      *(undefined8 *)(local_18 + 0xc0) = uVar21;
      *(undefined8 *)(local_18 + 200) = *(undefined8 *)(lVar15 + 0x128);
      *(undefined8 *)(local_18 + 0xd0) = *(undefined8 *)(lVar15 + 0x130);
      *(undefined8 *)(local_18 + 0xd8) = *(undefined8 *)(lVar15 + 0x138);
      uVar21 = *(undefined8 *)(lVar15 + 0x140);
      local_18[0xe8] = (Node)((byte)local_18[0xe8] & 0xfc | bVar4 & 1 | (bVar4 >> 1 & 1) << 1);
      *(undefined4 *)(local_18 + 0xa0) = *(undefined4 *)(lVar15 + 0x14c);
      *(undefined8 *)(local_18 + 0xe0) = uVar21;
      uVar21 = *(undefined8 *)(lVar15 + 0x118);
      *(undefined4 *)(local_18 + 0x94) = 0xffffffff;
      bVar4 = *(byte *)(lVar15 + 0xe9);
      *(undefined8 *)(local_18 + 0xb8) = uVar21;
      if ((bVar4 & 1) == 0) {
        QQmlProperty::read();
        pNVar2 = local_18;
        uVar21 = QVariant::toReal((bool *)local_10);
        *(undefined8 *)(pNVar2 + 0x78) = uVar21;
        QVariant::~QVariant((QVariant *)local_10);
      }
      else {
        uVar21 = QVariant::toReal((bool *)(*(long *)(local_28 +
                                                    (*(int *)(local_28 + 8) + lVar19) * 8 + 0x10) +
                                          0x10));
        *(undefined8 *)(pNVar17 + 0x78) = uVar21;
      }
      if (*(int *)(local_18 + 0xa0) == 1) {
        dVar22 = *(double *)(local_18 + 0x78) - *(double *)(local_18 + 0x80);
        if (dVar22 < 0.0) {
          dVar22 = -dVar22;
        }
        if (((*(byte *)(lVar15 + 0x148) >> 1 & 1) != 0) &&
           (__y = *(double *)(lVar15 + 0x140), __y * 0.5 < dVar22)) {
          dVar22 = fmod(dVar22,__y);
          dVar22 = __y - dVar22;
        }
        *(int *)(local_18 + 0x94) = (int)(dVar22 / *(double *)(local_18 + 0xb0));
      }
      if (bVar5) {
        FUN_0022c5a0(local_18);
      }
      pQVar6 = local_20;
      local_10[0] = local_18;
      pQVar10 = local_20 + 0x10;
      if (1 < *(uint *)pQVar10) {
        pQVar11 = (QHashData *)
                  QHashData::detach_helper
                            ((_func_void_Node_ptr_void_ptr *)local_20,FUN_0022d490,0x22d48c,0x18);
        cVar7 = FUN_00217750(pQVar10);
        if (cVar7 == '\0') {
          QHashData::free_helper((_func_void_Node_ptr *)pQVar6);
        }
        local_20 = pQVar11;
      }
      pNVar2 = local_10[0];
      pQVar10 = local_20;
      uVar14 = *(uint *)(local_20 + 0x24) ^ (uint)local_10[0] ^ (uint)((ulong)local_10[0] >> 0x1f);
      plVar12 = (long *)FUN_0022dae4(&local_20,(QVariant *)local_10,uVar14);
      if ((QHashData *)*plVar12 == pQVar10) {
        cVar7 = QHashData::willGrow(pQVar10);
        if (cVar7 != '\0') {
          plVar12 = (long *)FUN_0022dae4(&local_20,(QVariant *)local_10,uVar14);
        }
        plVar8 = (long *)QHashData::allocateNode((int)pQVar10);
        if (plVar8 != (long *)0x0) {
          *plVar8 = *plVar12;
          *(uint *)(plVar8 + 1) = uVar14;
          plVar8[2] = (long)pNVar2;
        }
        *plVar12 = (long)plVar8;
        *(int *)(local_20 + 0x14) = *(int *)(local_20 + 0x14) + 1;
      }
      lVar19 = lVar19 + 1;
    }
    local_18 = (Node *)*plVar12;
    pNVar2 = local_18 + 0x10;
    if ((*(int *)pNVar2 != 0) && (*(int *)pNVar2 != -1)) {
      do {
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pNVar2,0x10);
        if (bVar5) {
          *(int *)pNVar2 = *(int *)pNVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
    if (((byte)local_18[0x28] & 1) == 0) {
      FUN_0022d644(&local_18);
    }
    pNVar2 = local_18;
    lVar15 = *(long *)(local_18 + 8) + 8;
    do {
      if (*(long *)(local_18 + 8) + 8 + (ulong)*(uint *)(local_18 + 0x20) * 8 == lVar15)
      goto LAB_0022d2a8;
      pNVar17 = *(Node **)(lVar15 + -8);
      lVar15 = lVar15 + 8;
    } while (local_18 == pNVar17);
    for (; pQVar10 = local_20, pNVar2 != pNVar17; pNVar17 = (Node *)QHashData::nextNode(pNVar17)) {
      pNVar20 = *(Node **)(pNVar17 + 0x18);
      if (*(int *)(local_20 + 0x20) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(uint *)(local_20 + 0x24) ^ (uint)pNVar20 ^ (uint)((ulong)pNVar20 >> 0x1f);
      }
      local_10[0] = pNVar20;
      puVar9 = (undefined8 *)FUN_0022dae4(&local_20,local_10,uVar14);
      if ((QHashData *)*puVar9 == pQVar10) {
        *(undefined8 *)(pNVar20 + 0xf0) = 0;
        FUN_0022d950(plVar12,pNVar20 + 0xa8);
      }
    }
LAB_0022d2a8:
    pQVar10 = local_20;
    FUN_0022d55c(&local_18);
    cVar7 = FUN_00217750(pQVar10 + 0x10);
    if (cVar7 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)pQVar10);
    }
  }
  cVar7 = FUN_00217750(local_28);
  if (cVar7 == '\0') {
    iVar3 = *(int *)(local_28 + 8);
    pDVar18 = local_28 + (long)*(int *)(local_28 + 0xc) * 8 + 0x10;
    while (local_28 + (long)iVar3 * 8 + 0x10 != pDVar18) {
      pDVar18 = pDVar18 + -8;
      pvVar16 = *(void **)pDVar18;
      if (pvVar16 != (void *)0x0) {
        FUN_0021a56c((long)pvVar16 + 0x50);
        FUN_0022a58c((long)pvVar16 + 0x38);
        FUN_0022a58c((long)pvVar16 + 0x30);
        QVariant::~QVariant((QVariant *)((long)pvVar16 + 0x20));
        QVariant::~QVariant((QVariant *)((long)pvVar16 + 0x10));
        QQmlProperty::~QQmlProperty((QQmlProperty *)((long)pvVar16 + 8));
        operator_delete(pvVar16);
      }
    }
    QListData::dispose(local_28);
  }
  return this;
}


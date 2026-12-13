// 功能：功能未能确认；可见对 QQuickPropertyAnimation::createTransitionActions、QQuickAbstractAnimation::initInstance 的调用。
// rea decompile_all
// name: FUN_0022ea0c
// address: 0x22ea0c
// body: available
// range: 0x22ea0c-0x22ee7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QContinuingAnimationGroupJob * FUN_0022ea0c(QList *param_1,QList *param_2,QObject *param_3)

{
  code *pcVar1;
  QHashData *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  _func_void_Node_ptr_void_ptr *p_Var6;
  char cVar7;
  QContinuingAnimationGroupJob *this;
  long lVar8;
  long *plVar9;
  QAbstractAnimationJob *pQVar10;
  _func_void_Node_ptr_void_ptr *p_Var11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  void *pvVar16;
  Data *pDVar17;
  long lVar18;
  QHashData *pQVar19;
  undefined8 uVar20;
  Data *local_28;
  _func_void_Node_ptr_void_ptr *local_20;
  QHashData *local_18;
  QAbstractAnimationJob *local_10;
  QHashData *local_8;
  
  lVar18 = *(long *)(param_1 + 8);
  QQuickPropertyAnimation::createTransitionActions(param_1,param_2,param_3);
  this = operator_new(0x88);
  QContinuingAnimationGroupJob::QContinuingAnimationGroupJob(this);
  if (*(int *)(local_28 + 0xc) != *(int *)(local_28 + 8)) {
    local_20 = (_func_void_Node_ptr_void_ptr *)&QHashData::shared_null;
    for (iVar15 = 0; plVar12 = (long *)(lVar18 + 0x118),
        iVar15 < *(int *)(local_28 + 0xc) - *(int *)(local_28 + 8); iVar15 = iVar15 + 1) {
      lVar8 = FUN_0022f0f0(&local_28,iVar15);
      plVar9 = (long *)FUN_0022f348(plVar12,lVar8 + 8,0);
      lVar8 = *(long *)(lVar18 + 0x118);
      if (*plVar9 == lVar8) {
        pQVar10 = operator_new(0x128);
        FUN_0022de34(pQVar10,lVar18);
        local_10 = pQVar10;
        lVar8 = FUN_0022f0f0(&local_28,iVar15);
        bVar5 = false;
        FUN_0022f4f4(plVar12,lVar8 + 8,&local_10);
        lVar8 = FUN_0022f0f0(&local_28,iVar15);
        QQmlProperty::operator=((QQmlProperty *)(local_10 + 0xa8),(QQmlProperty *)(lVar8 + 8));
      }
      else {
        lVar13 = FUN_0022f0f0(&local_28,iVar15);
        if (*(int *)(lVar8 + 0x14) == 0) {
LAB_0022ecc4:
          local_10 = (QAbstractAnimationJob *)0x0;
        }
        else {
          plVar12 = (long *)FUN_0022f348(plVar12,lVar13 + 8,0);
          if (*plVar12 == *(long *)(lVar18 + 0x118)) goto LAB_0022ecc4;
          local_10 = *(QAbstractAnimationJob **)(*plVar12 + 0x18);
        }
        bVar5 = true;
      }
      QQuickAbstractAnimation::initInstance((QQuickAbstractAnimation *)param_1,local_10);
      QAnimationGroupJob::appendAnimation((QAbstractAnimationJob *)this);
      lVar8 = FUN_0022f0f0(&local_28,iVar15);
      pQVar10 = local_10;
      uVar20 = QVariant::toReal((bool *)(lVar8 + 0x20));
      lVar8 = *(long *)(lVar18 + 0x110);
      uVar3 = *(undefined4 *)(lVar8 + 0x8c);
      *(undefined8 *)(pQVar10 + 0x78) = uVar20;
      uVar20 = *(undefined8 *)(lVar8 + 0x80);
      *(undefined4 *)(local_10 + 0x8c) = uVar3;
      uVar3 = *(undefined4 *)(lVar8 + 0x90);
      uVar4 = *(undefined4 *)(lVar8 + 0x88);
      *(undefined8 *)(local_10 + 0x80) = uVar20;
      *(undefined4 *)(local_10 + 0x88) = uVar4;
      *(undefined4 *)(local_10 + 0x90) = uVar3;
      *(undefined8 *)(local_10 + 0x98) = *(undefined8 *)(local_10 + 0xa0);
      if (bVar5) {
        FUN_0022e38c();
      }
      p_Var6 = local_20;
      local_8 = (QHashData *)local_10;
      pcVar1 = local_20 + 0x10;
      if (1 < *(uint *)pcVar1) {
        p_Var11 = (_func_void_Node_ptr_void_ptr *)
                  QHashData::detach_helper(local_20,FUN_0022d490,0x22d48c,0x18);
        cVar7 = FUN_00217750(pcVar1);
        if (cVar7 == '\0') {
          QHashData::free_helper((_func_void_Node_ptr *)p_Var6);
        }
        local_20 = p_Var11;
      }
      pQVar2 = local_8;
      p_Var6 = local_20;
      uVar14 = *(uint *)(local_20 + 0x24) ^ (uint)local_8 ^ (uint)((ulong)local_8 >> 0x1f);
      plVar12 = (long *)FUN_0022dae4(&local_20,&local_8,uVar14);
      if ((_func_void_Node_ptr_void_ptr *)*plVar12 == p_Var6) {
        if (*(int *)(p_Var6 + 0x20) <= *(int *)(p_Var6 + 0x14)) {
          QHashData::rehash((int)p_Var6);
          plVar12 = (long *)FUN_0022dae4(&local_20,&local_8,uVar14);
        }
        plVar9 = (long *)QHashData::allocateNode((int)p_Var6);
        if (plVar9 != (long *)0x0) {
          *plVar9 = *plVar12;
          *(uint *)(plVar9 + 1) = uVar14;
          plVar9[2] = (long)pQVar2;
        }
        *plVar12 = (long)plVar9;
        *(int *)(local_20 + 0x14) = *(int *)(local_20 + 0x14) + 1;
      }
    }
    local_18 = (QHashData *)*plVar12;
    pQVar2 = local_18 + 0x10;
    if ((*(int *)pQVar2 != 0) && (*(int *)pQVar2 != -1)) {
      do {
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar2,0x10);
        if (bVar5) {
          *(int *)pQVar2 = *(int *)pQVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
    if (((byte)local_18[0x28] & 1) == 0) {
      FUN_0022f108(&local_18);
    }
    pQVar2 = local_18;
    local_10 = (QAbstractAnimationJob *)QHashData::firstNode(local_18);
    while( true ) {
      p_Var6 = local_20;
      if (local_10 == (QAbstractAnimationJob *)pQVar2) break;
      pQVar19 = *(QHashData **)(local_10 + 0x18);
      if (*(int *)(local_20 + 0x20) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(uint *)(local_20 + 0x24) ^ (uint)pQVar19 ^ (uint)((ulong)pQVar19 >> 0x1f);
      }
      local_8 = pQVar19;
      plVar9 = (long *)FUN_0022dae4(&local_20,&local_8,uVar14);
      if (p_Var6 == (_func_void_Node_ptr_void_ptr *)*plVar9) {
        *(undefined8 *)(pQVar19 + 0x120) = 0;
        FUN_0022f3e8(plVar12,pQVar19 + 0xa8);
      }
      FUN_0022f0c4(&local_10);
    }
    FUN_0022f07c(&local_18);
    cVar7 = FUN_00217750(p_Var6 + 0x10);
    if (cVar7 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)p_Var6);
    }
  }
  cVar7 = FUN_00217750(local_28);
  if (cVar7 == '\0') {
    iVar15 = *(int *)(local_28 + 8);
    pDVar17 = local_28 + (long)*(int *)(local_28 + 0xc) * 8 + 0x10;
    while (local_28 + (long)iVar15 * 8 + 0x10 != pDVar17) {
      pDVar17 = pDVar17 + -8;
      pvVar16 = *(void **)pDVar17;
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


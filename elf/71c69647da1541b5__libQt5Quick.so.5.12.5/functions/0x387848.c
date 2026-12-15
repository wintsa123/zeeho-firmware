// 功能：功能未能确认；可见对 goalSeek、QRandomGenerator64::global 的调用。
// rea decompile_all
// name: QQuickStochasticEngine::goalSeek
// address: 0x387848
// body: available
// range: 0x387848-0x387e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStochasticEngine::goalSeek(int, int, int) */

int __thiscall
QQuickStochasticEngine::goalSeek(QQuickStochasticEngine *this,int param_1,int param_2,int param_3)

{
  QQuickStochasticEngine *pQVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  QVariant *pQVar13;
  uint uVar14;
  Node *pNVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined8 *local_38;
  Node *local_30;
  ulong local_28;
  long local_20;
  undefined4 local_18;
  undefined8 *local_10 [2];
  
  local_38 = &QArrayData::shared_null;
  piVar8 = (int *)FUN_003888dc(this + 0x20,param_2);
  if (*piVar8 == -1) {
    QString::operator=((QString *)&local_38,(QString *)(this + 0x48));
  }
  else {
    plVar9 = (long *)FUN_00229cc4(this + 0x10);
    local_10[0] = *(undefined8 **)(*plVar9 + 0x10);
    FUN_0021a4f0();
    puVar12 = local_38;
    local_38 = local_10[0];
    local_10[0] = puVar12;
    FUN_0021a56c();
  }
  if (*(int *)((long)local_38 + 4) == 0) {
    param_1 = -1;
    goto LAB_00387b64;
  }
  pQVar1 = this + 0x10;
  iVar6 = 0;
  while( true ) {
    iVar5 = FUN_00229c8c(pQVar1);
    plVar9 = (long *)FUN_00229cc4(pQVar1,param_1);
    if (iVar5 <= iVar6) break;
    local_10[0] = *(undefined8 **)(*plVar9 + 0x10);
    FUN_0021a4f0();
    cVar4 = ::operator==((QString *)local_10,(QString *)&local_38);
    FUN_0021a56c((QString *)local_10);
    if (cVar4 != '\0') goto LAB_00387b64;
    iVar6 = iVar6 + 1;
  }
  plVar9 = (long *)(*plVar9 + 0x18);
  if (-1 < param_3) {
    iVar5 = param_3;
  }
  local_20 = FUN_00388a7c(plVar9);
  while (local_20 != *plVar9 + 8) {
    cVar4 = ::operator==((QString *)(local_20 + 0x18),(QString *)&local_38);
    if (cVar4 != '\0') {
      for (param_1 = 0; iVar6 = FUN_00229c8c(pQVar1), param_1 < iVar6; param_1 = param_1 + 1) {
        plVar10 = (long *)FUN_00229cc4(pQVar1,param_1);
        local_10[0] = *(undefined8 **)(*plVar10 + 0x10);
        FUN_0021a4f0();
        cVar4 = ::operator==((QString *)local_10,(QString *)&local_38);
        FUN_0021a56c((QString *)local_10);
        if (cVar4 != '\0') goto LAB_00387b64;
      }
    }
    FUN_00388a98(&local_20);
  }
  local_30 = (Node *)&QHashData::shared_null;
  for (iVar6 = 1; iVar6 < iVar5; iVar6 = iVar6 + 1) {
    local_20 = FUN_00388a7c(plVar9);
    while (local_20 != *plVar9 + 8) {
      local_28 = CONCAT44(local_28._4_4_,0xffffffff);
      for (iVar18 = 0; iVar7 = FUN_00229c8c(pQVar1), iVar18 < iVar7; iVar18 = iVar18 + 1) {
        plVar10 = (long *)FUN_00229cc4(pQVar1,iVar18);
        local_10[0] = *(undefined8 **)(*plVar10 + 0x10);
        FUN_0021a4f0();
        cVar4 = ::operator==((QString *)local_10,(QString *)(local_20 + 0x18));
        FUN_0021a56c((QString *)local_10);
        if ((cVar4 != '\0') && (iVar7 = goalSeek(this,iVar18,param_2,iVar6), iVar7 != -1)) {
          local_28 = CONCAT44(local_28._4_4_,iVar18);
        }
      }
      if ((uint)local_28 != -1) {
        FUN_003898d0(&local_30,&local_28);
      }
      FUN_00388a98(&local_20);
    }
    if (*(int *)(local_30 + 0x14) != 0) {
      if (*(int *)(local_30 + 0x14) != 1) {
        QRandomGenerator64::global();
        dVar19 = (double)FUN_003886a4();
        lVar11 = *(long *)(local_30 + 8) + 8;
        goto LAB_00387bb0;
      }
      FUN_00389574(&local_30);
      lVar11 = *(long *)(local_30 + 8) + 8;
      goto LAB_00387b20;
    }
  }
  goto LAB_00387e10;
  while( true ) {
    pNVar15 = *(Node **)(lVar11 + -8);
    lVar11 = lVar11 + 8;
    if (local_30 != pNVar15) break;
LAB_00387b20:
    pNVar15 = local_30;
    if (*(long *)(local_30 + 8) + 8 + (ulong)*(uint *)(local_30 + 0x20) * 8 == lVar11) break;
  }
  param_1 = *(int *)(pNVar15 + 0xc);
  goto LAB_00387b40;
  while( true ) {
    pNVar15 = *(Node **)(lVar11 + -8);
    lVar11 = lVar11 + 8;
    if (local_30 != pNVar15) break;
LAB_00387bb0:
    if (*(long *)(local_30 + 8) + 8 + (ulong)*(uint *)(local_30 + 0x20) * 8 == lVar11) {
      dVar21 = 0.0;
      goto LAB_00387cac;
    }
  }
  dVar21 = 0.0;
  for (; pNVar15 != local_30; pNVar15 = (Node *)QHashData::nextNode(pNVar15)) {
    lVar17 = 0;
    plVar10 = (long *)FUN_00229cc4(pQVar1,*(undefined4 *)(pNVar15 + 0xc));
    local_28 = *(ulong *)(*plVar10 + 0x10);
    FUN_0021a4f0();
    local_20 = 0;
    local_18 = 0x80000000;
    lVar11 = *(long *)(*plVar9 + 0x10);
    if (*(long *)(*plVar9 + 0x10) == 0) {
LAB_00387c1c:
      pQVar13 = (QVariant *)&local_20;
    }
    else {
      do {
        cVar4 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_28);
        if (cVar4 == '\0') {
          lVar16 = *(long *)(lVar11 + 8);
          lVar17 = lVar11;
        }
        else {
          lVar16 = *(long *)(lVar11 + 0x10);
        }
        lVar11 = lVar16;
      } while (lVar16 != 0);
      if ((lVar17 == 0) ||
         (cVar4 = operator<((QString *)&local_28,(QString *)(lVar17 + 0x18)), cVar4 != '\0'))
      goto LAB_00387c1c;
      pQVar13 = (QVariant *)(lVar17 + 0x20);
    }
    QVariant::QVariant((QVariant *)local_10,pQVar13);
    dVar20 = (double)QVariant::toReal((bool *)local_10);
    dVar21 = dVar21 + dVar20;
    QVariant::~QVariant((QVariant *)local_10);
    QVariant::~QVariant((QVariant *)&local_20);
    FUN_0021a56c((QString *)&local_28);
  }
LAB_00387cac:
  dVar19 = dVar19 * dVar21;
  local_20 = FUN_00388a7c(plVar9);
  while (local_20 != *plVar9 + 8) {
    bVar2 = true;
    local_28 = local_28 & 0xffffffff00000000;
    while( true ) {
      iVar6 = FUN_00229c8c(pQVar1);
      uVar3 = (uint)local_28;
      if (iVar6 <= (int)(uint)local_28) break;
      plVar10 = (long *)FUN_00229cc4(pQVar1,local_28 & 0xffffffff);
      local_10[0] = *(undefined8 **)(*plVar10 + 0x10);
      FUN_0021a4f0();
      cVar4 = ::operator==((QString *)local_10,(QString *)(local_20 + 0x18));
      FUN_0021a56c((QString *)local_10);
      pNVar15 = local_30;
      if (cVar4 != '\0') {
        if (*(int *)(local_30 + 0x20) == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = uVar3 ^ *(uint *)(local_30 + 0x24);
        }
        puVar12 = (undefined8 *)FUN_0037ec1c(&local_30,&local_28,uVar14);
        if ((Node *)*puVar12 != pNVar15) {
          bVar2 = false;
        }
      }
      local_28 = CONCAT44(local_28._4_4_,uVar3 + 1);
    }
    if (!bVar2) {
      dVar21 = (double)QVariant::toReal((bool *)(local_20 + 0x20));
      if (dVar19 < dVar21) {
        for (param_1 = 0; iVar6 = FUN_00229c8c(pQVar1), param_1 < iVar6; param_1 = param_1 + 1) {
          plVar10 = (long *)FUN_00229cc4(pQVar1,param_1);
          local_10[0] = *(undefined8 **)(*plVar10 + 0x10);
          FUN_0021a4f0();
          cVar4 = ::operator==((QString *)local_10,(QString *)(local_20 + 0x18));
          FUN_0021a56c((QString *)local_10);
          if (cVar4 != '\0') goto LAB_00387b40;
        }
      }
      dVar21 = (double)QVariant::toReal((bool *)(local_20 + 0x20));
      dVar19 = dVar19 - dVar21;
    }
    FUN_00388a98(&local_20);
  }
LAB_00387e10:
  param_1 = -1;
LAB_00387b40:
  cVar4 = FUN_00217750(local_30 + 0x10);
  if (cVar4 == '\0') {
    QHashData::free_helper((_func_void_Node_ptr *)local_30);
  }
LAB_00387b64:
  FUN_0021a56c(&local_38);
  return param_1;
}


// 功能：功能未能确认；可见对 QMetaStringTable::QMetaStringTable、QMetaStringTable::enter 的调用。
// rea decompile_all
// name: FUN_002dd0ac
// address: 0x2dd0ac
// body: available
// range: 0x2dd0ac-0x2dda17 inclusive
// range: 0x2dda80-0x2ddaf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002dd0ac(QByteArray *param_1,undefined8 *param_2,undefined4 param_3)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  QByteArray **ppQVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  QByteArray *pQVar13;
  int *piVar14;
  undefined8 *puVar15;
  QByteArray *pQVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  int iVar22;
  QByteArray *local_70;
  QByteArray *local_68;
  undefined4 **local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  long local_30;
  long local_28;
  undefined4 *local_20;
  QMetaStringTable aQStack_18 [16];
  undefined1 auStack_8 [8];
  
  local_50 = (QByteArray *)(CONCAT44(local_50._4_4_,param_3) & 0xffffffff000000ff);
  uVar6 = FUN_002da3e8();
  local_40 = (long *)(CONCAT44(local_40._4_4_,uVar6) & 0xffffffff000000ff);
  uVar6 = FUN_002da3bc(param_1);
  local_48 = (QByteArray *)(CONCAT44(local_48._4_4_,uVar6) & 0xffffffff000000ff);
  if ((int)local_50 == 0) {
    if (param_2 == (undefined8 *)0x0) goto LAB_002dda98;
    *param_2 = *(undefined8 *)(param_1 + 8);
  }
  else {
    iVar7 = FUN_001943e0(param_1 + 0x88);
    if ((0 < iVar7) || (*(long *)(param_1 + 0x10) != 0)) {
      return 0xffffffff;
    }
    if (param_2 == (undefined8 *)0x0) goto LAB_002dda98;
  }
  param_2[3] = *(undefined8 *)(param_1 + 0x10);
  param_2[4] = 0;
  param_2[5] = 0;
LAB_002dda98:
  puVar15 = param_2 + 6;
  lVar17 = *(long *)(param_1 + 0x48);
  do {
    if (*(long *)(param_1 + 0x50) == lVar17) {
      local_38 = (ulong)local_38._4_4_ << 0x20;
      goto LAB_002ddac0;
    }
    piVar14 = (int *)(lVar17 + 0x14);
    lVar17 = lVar17 + 0x20;
  } while (*piVar14 == -1);
  local_38 = CONCAT44(local_38._4_4_,1);
LAB_002ddac0:
  lVar18 = *(long *)(param_1 + 0x20);
  local_68 = param_1 + 0x18;
  iVar7 = 0;
  for (lVar17 = *(long *)(param_1 + 0x18); lVar18 != lVar17; lVar17 = lVar17 + 0x28) {
    iVar12 = FUN_002deb70(lVar17);
    iVar7 = iVar7 + iVar12 + 1;
  }
  lVar18 = *(long *)(param_1 + 0x38);
  local_70 = param_1 + 0x30;
  iVar12 = 0;
  for (lVar17 = *(long *)(param_1 + 0x30); lVar18 != lVar17; lVar17 = lVar17 + 0x28) {
    iVar8 = FUN_002deb70(lVar17);
    iVar12 = iVar12 + iVar8 + 1;
  }
  pQVar16 = param_1 + 0x60;
  lVar18 = *(long *)(param_1 + 0x48);
  iVar9 = (int)(*(long *)(local_68 + 8) - *(long *)(param_1 + 0x18) >> 3);
  iVar22 = iVar9 * -0x33333333;
  iVar8 = (int)(*(long *)(local_70 + 8) - *(long *)(param_1 + 0x30) >> 3);
  lVar17 = *(long *)(param_1 + 0x70);
  iVar7 = (iVar12 + iVar7) * 2 + iVar9 * 0x33333333 + iVar8 * 0x33333333;
  local_58._4_4_ = (undefined4)((ulong)(param_1 + 0x70) >> 0x20);
  local_58 = CONCAT44(local_58._4_4_,iVar8 * 0x33333334);
  if (param_2 == (undefined8 *)0x0) {
    iVar12 = FUN_001943e0(pQVar16);
    iVar12 = iVar9 + iVar12 * 2 + 0xe;
    if ((uint)local_40 != 0) {
      iVar12 = iVar12 + iVar22;
    }
    iVar22 = (int)(*(long *)(param_1 + 0x50) - lVar18 >> 5);
    iVar9 = iVar22 * 3 + iVar7 + iVar12;
    if ((int)local_38 != 0) {
      iVar9 = iVar9 + iVar22;
    }
    if ((int)local_48 != 0) {
      iVar9 = iVar9 + iVar22;
    }
    iVar9 = (int)((ulong)(*(long *)(param_1 + 0x78) - lVar17) >> 3) + iVar9;
  }
  else {
    *(undefined4 *)(param_2 + 6) = 8;
    uVar6 = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)((long)param_2 + 0x34) = 0;
    *(undefined4 *)(param_2 + 0xc) = uVar6;
    uVar6 = FUN_001943e0(pQVar16);
    *(undefined4 *)(param_2 + 7) = uVar6;
    *(undefined4 *)((long)param_2 + 0x3c) = 0xe;
    iVar12 = FUN_001943e0(pQVar16);
    iVar12 = iVar12 * 2 + 0xe;
    *(int *)(param_2 + 8) = iVar22;
    *(int *)((long)param_2 + 0x44) = iVar12;
    iVar12 = iVar12 + iVar9;
    if ((uint)local_40 != 0) {
      iVar12 = iVar12 + iVar22;
    }
    iVar7 = iVar7 + iVar12;
    iVar9 = (int)(*(long *)(param_1 + 0x50) - lVar18 >> 5);
    *(int *)(param_2 + 9) = iVar9;
    *(int *)((long)param_2 + 0x4c) = iVar7;
    iVar7 = iVar9 * 3 + iVar7;
    if ((int)local_38 != 0) {
      iVar7 = iVar7 + iVar9;
    }
    if ((int)local_48 != 0) {
      iVar7 = iVar7 + iVar9;
    }
    lVar18 = *(long *)(param_1 + 0x78);
    *(int *)(param_2 + 0xb) = iVar8 * -0x33333333;
    iVar9 = (int)(lVar18 - lVar17 >> 3);
    *(int *)(param_2 + 10) = iVar9 * -0x33333333;
    *(int *)((long)param_2 + 0x54) = iVar7;
    iVar9 = iVar9 + iVar7;
    *(int *)((long)param_2 + 0x5c) = iVar9;
  }
  iVar8 = iVar8 + iVar9;
  lVar18 = *(long *)(param_1 + 0x78);
  iVar7 = iVar8;
  for (lVar17 = *(long *)(param_1 + 0x70); lVar18 != lVar17; lVar17 = lVar17 + 0x28) {
    iVar9 = FUN_001943e0(lVar17 + 0x18);
    iVar7 = iVar7 + iVar9 * 2;
  }
  uVar2 = iVar7 * 4 + 0x3bU & 0xfffffff8;
  pcVar1 = (char *)((long)param_2 + (long)(int)uVar2);
  if (param_2 != (undefined8 *)0x0) {
    if ((int)local_50 == 0) {
      param_2[1] = pcVar1;
      param_2[2] = puVar15;
    }
    else {
      param_2[1] = (long)(int)uVar2;
      param_2[2] = 0x30;
    }
  }
  QMetaStringTable::QMetaStringTable(aQStack_18,param_1);
  local_50 = param_1 + 0x68;
  uVar19 = 0;
  while( true ) {
    iVar7 = FUN_001943e0(pQVar16);
    uVar11 = ((int)uVar19 + 7) * 2;
    if (iVar7 <= (int)uVar19) break;
                    /* try { // try from 002dd378 to 002dd3ef has its CatchHandler @ 002dda78 */
    pQVar13 = (QByteArray *)FUN_002df6a4(pQVar16,uVar19 & 0xffffffff);
    uVar6 = QMetaStringTable::enter(aQStack_18,pQVar13);
    pQVar13 = (QByteArray *)FUN_002df6a4(local_50,uVar19 & 0xffffffff);
    uVar10 = QMetaStringTable::enter(aQStack_18,pQVar13);
    if (param_2 != (undefined8 *)0x0) {
      *(undefined4 *)(param_2 + uVar19 + 0xd) = uVar6;
      *(undefined4 *)((long)param_2 + uVar19 * 8 + 0x6c) = uVar10;
    }
    uVar19 = uVar19 + 1;
  }
  local_58 = *(ulong *)(param_1 + 0x20);
  lVar17 = (long)param_2 + (long)(int)uVar11 * 4;
  for (uVar19 = *(ulong *)(param_1 + 0x18); local_58 != uVar19; uVar19 = uVar19 + 0x28) {
    FUN_002deacc((QByteArray *)&local_20,uVar19);
                    /* try { // try from 002dd3f8 to 002dd3fb has its CatchHandler @ 002dda18 */
    uVar6 = QMetaStringTable::enter(aQStack_18,(QByteArray *)&local_20);
    local_60 = (undefined4 **)CONCAT44(local_60._4_4_,uVar6);
    FUN_00198484((QByteArray *)&local_20);
                    /* try { // try from 002dd40c to 002dd4f7 has its CatchHandler @ 002dda78 */
    uVar6 = FUN_002deb70(uVar19);
    local_50 = (QByteArray *)CONCAT44(local_50._4_4_,uVar6);
    uVar6 = QMetaStringTable::enter(aQStack_18,(QByteArray *)(uVar19 + 0x18));
    if (param_2 != (undefined8 *)0x0) {
      uVar10 = *(undefined4 *)(uVar19 + 0x20);
      *(undefined4 *)(lVar17 + 0x30) = local_60._0_4_;
      *(int *)(lVar17 + 0x34) = (int)local_50;
      *(int *)(lVar17 + 0x38) = iVar12;
      *(undefined4 *)(lVar17 + 0x3c) = uVar6;
      *(undefined4 *)(lVar17 + 0x40) = uVar10;
      if ((*(uint *)(uVar19 + 0x20) >> 2 & 3) == 1) {
        *(int *)((long)param_2 + 100) = *(int *)((long)param_2 + 100) + 1;
      }
    }
    uVar11 = uVar11 + 5;
    lVar17 = lVar17 + 0x14;
    iVar12 = iVar12 + (int)local_50 * 2 + 1;
  }
  if ((uint)local_40 != 0) {
    lVar3 = *(long *)(param_1 + 0x20);
    lVar17 = (long)param_2 + (long)(int)uVar11 * 4;
    lVar20 = *(long *)(param_1 + 0x18);
    for (lVar18 = lVar20; lVar3 != lVar18; lVar18 = lVar18 + 0x28) {
      if (param_2 != (undefined8 *)0x0) {
        *(undefined4 *)(lVar17 + 0x30) = *(undefined4 *)(lVar18 + 0x24);
      }
      lVar17 = lVar17 + 4;
    }
    uVar11 = uVar11 + (int)((ulong)(lVar3 - lVar20) >> 3) * -0x33333333;
  }
  uVar19 = (ulong)uVar11;
  local_58 = local_58 & 0xffffffff00000000;
  local_60 = &local_20;
  while( true ) {
    ppQVar4 = &local_70;
    if ((int)local_58 == 0) {
      ppQVar4 = &local_68;
    }
    lVar18 = *(long *)(*ppQVar4 + 8);
    for (lVar17 = *(long *)*ppQVar4; lVar18 != lVar17; lVar17 = lVar17 + 0x28) {
      local_40 = &local_30;
      FUN_002dea9c(local_40,lVar17);
      lVar20 = -1;
      uVar6 = FUN_001943e0(local_40);
      local_50 = (QByteArray *)CONCAT44(local_50._4_4_,uVar6);
      while( true ) {
        iVar7 = (int)lVar20;
        uVar11 = (int)uVar19 + 1 + iVar7;
        if ((int)local_50 <= iVar7) break;
        if (iVar7 < 0) {
          pQVar16 = (QByteArray *)(lVar17 + 8);
        }
        else {
          pQVar16 = (QByteArray *)(local_30 + 0x10 + (*(int *)(local_30 + 8) + lVar20) * 8);
        }
                    /* try { // try from 002dd568 to 002dd5d7 has its CatchHandler @ 002dda64 */
        cVar5 = QtPrivate::isBuiltinType(pQVar16);
        if (cVar5 == '\0') {
          uVar11 = QMetaStringTable::enter(aQStack_18,pQVar16);
          uVar11 = uVar11 | 0x80000000;
        }
        else {
          uVar11 = QMetaType::type(pQVar16);
        }
        if (param_2 != (undefined8 *)0x0) {
          *(uint *)((long)param_2 +
                   (-(uVar19 >> 0x1f) & 0xfffffffc00000000 | uVar19 << 2) + lVar20 * 4 + 0x34) =
               uVar11;
        }
        lVar20 = lVar20 + 1;
      }
      FUN_0021ca5c(&local_28,lVar17 + 0x10);
      while( true ) {
        iVar7 = FUN_001943e0(&local_28);
        if ((int)local_50 <= iVar7) break;
        local_20 = &QArrayData::shared_null;
                    /* try { // try from 002dd5ec to 002dd5ef has its CatchHandler @ 002dda28 */
        FUN_001b3dfc(&local_28,local_60);
        FUN_00198484(local_60);
      }
      lVar20 = 0;
      while( true ) {
        uVar19 = (ulong)(uVar11 + (int)lVar20);
        if ((int)local_50 <= (int)lVar20) break;
                    /* try { // try from 002dd648 to 002dd64b has its CatchHandler @ 002dda5c */
        uVar6 = QMetaStringTable::enter
                          (aQStack_18,
                           (QByteArray *)(local_28 + 0x10 + (*(int *)(local_28 + 8) + lVar20) * 8));
        if (param_2 != (undefined8 *)0x0) {
          *(undefined4 *)
           ((long)param_2 +
           (-(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2) + lVar20 * 4 + 0x30)
               = uVar6;
        }
        lVar20 = lVar20 + 1;
      }
      FUN_00219bb8(&local_28);
      FUN_00219bb8(local_40);
    }
    if ((int)local_58 != 0) break;
    local_58 = CONCAT44(local_58._4_4_,1);
  }
  local_50 = *(QByteArray **)(param_1 + 0x50);
  uVar19 = (ulong)(int)uVar19;
  for (pQVar16 = *(QByteArray **)(param_1 + 0x48); uVar21 = uVar19 & 0xffffffff, local_50 != pQVar16
      ; pQVar16 = pQVar16 + 0x20) {
                    /* try { // try from 002dd6ac to 002dd8ef has its CatchHandler @ 002dda78 */
    uVar6 = QMetaStringTable::enter(aQStack_18,pQVar16);
    pQVar13 = pQVar16 + 8;
    local_58 = CONCAT44(local_58._4_4_,uVar6);
    cVar5 = QtPrivate::isBuiltinType(pQVar13);
    if (cVar5 == '\0') {
      uVar11 = QMetaStringTable::enter(aQStack_18,pQVar13);
      uVar11 = uVar11 | 0x80000000;
    }
    else {
      uVar11 = QMetaType::type(pQVar13);
    }
    local_40 = (long *)CONCAT44(local_40._4_4_,uVar11);
    uVar11 = *(uint *)(pQVar16 + 0x10);
    cVar5 = QtPrivate::isBuiltinType(pQVar13);
    if (cVar5 == '\0') {
      uVar11 = uVar11 | 8;
    }
    if (param_2 != (undefined8 *)0x0) {
      *(int *)((long)param_2 + uVar19 * 4 + 0x30) = (int)local_58;
      *(uint *)((long)param_2 + uVar19 * 4 + 0x34) = (uint)local_40;
      *(uint *)((long)param_2 + uVar19 * 4 + 0x38) = uVar11;
    }
    uVar19 = uVar19 + 3;
  }
  if ((int)local_38 != 0) {
    lVar20 = *(long *)(param_1 + 0x50);
    piVar14 = (int *)((long)param_2 + (long)(int)uVar19 * 4 + 0x30);
    lVar18 = *(long *)(param_1 + 0x48);
    for (lVar17 = lVar18; lVar20 != lVar17; lVar17 = lVar17 + 0x20) {
      if (param_2 != (undefined8 *)0x0) {
        if (*(int *)(lVar17 + 0x14) == -1) {
          *piVar14 = 0;
        }
        else {
          *piVar14 = *(int *)(lVar17 + 0x14);
        }
      }
      piVar14 = piVar14 + 1;
    }
    uVar21 = (ulong)(uint)((int)uVar19 + (int)((ulong)(lVar20 - lVar18) >> 5));
  }
  if ((int)local_48 != 0) {
    lVar3 = *(long *)(param_1 + 0x50);
    lVar17 = (long)param_2 + (long)(int)uVar21 * 4;
    lVar20 = *(long *)(param_1 + 0x48);
    for (lVar18 = lVar20; lVar3 != lVar18; lVar18 = lVar18 + 0x20) {
      if (param_2 != (undefined8 *)0x0) {
        *(undefined4 *)(lVar17 + 0x30) = *(undefined4 *)(lVar18 + 0x18);
      }
      lVar17 = lVar17 + 4;
    }
    uVar21 = (ulong)(uint)((int)uVar21 + (int)((ulong)(lVar3 - lVar20) >> 5));
  }
  local_48 = *(QByteArray **)(param_1 + 0x78);
  lVar17 = (long)param_2 + (long)(int)uVar21 * 4;
  for (pQVar16 = *(QByteArray **)(param_1 + 0x70); local_48 != pQVar16; pQVar16 = pQVar16 + 0x28) {
    uVar6 = QMetaStringTable::enter(aQStack_18,pQVar16);
    uVar10 = QMetaStringTable::enter(aQStack_18,pQVar16 + 8);
    local_50 = (QByteArray *)CONCAT44(local_50._4_4_,uVar10);
    local_40._0_4_ = (uint)(pQVar16[0x11] != (QByteArray)0x0) << 1;
    uVar10 = FUN_001943e0(pQVar16 + 0x18);
    local_38 = CONCAT44(local_38._4_4_,uVar10);
    if (param_2 != (undefined8 *)0x0) {
      *(uint *)(lVar17 + 0x38) = (byte)pQVar16[0x10] | (uint)local_40;
      *(undefined4 *)(lVar17 + 0x30) = uVar6;
      *(int *)(lVar17 + 0x34) = (int)local_50;
      *(undefined4 *)(lVar17 + 0x3c) = uVar10;
      *(int *)(lVar17 + 0x40) = iVar8;
    }
    local_40 = (long *)CONCAT44(local_40._4_4_,iVar8);
    for (lVar18 = 0; (int)lVar18 < (int)local_38; lVar18 = lVar18 + 1) {
      uVar6 = QMetaStringTable::enter
                        (aQStack_18,
                         (QByteArray *)
                         (*(long *)(pQVar16 + 0x18) + 0x10 +
                         (*(int *)(*(long *)(pQVar16 + 0x18) + 8) + lVar18) * 8));
      if (param_2 != (undefined8 *)0x0) {
        uVar19 = -(ulong)((uint)local_40 >> 0x1f) & 0xfffffffc00000000 |
                 ((ulong)local_40 & 0xffffffff) << 2;
        local_40 = (long *)CONCAT44(local_40._4_4_,(uint)local_40 + 2);
        *(undefined4 *)((long)puVar15 + uVar19) = uVar6;
        *(undefined4 *)((long)puVar15 + uVar19 + 4) =
             *(undefined4 *)
              (*(long *)(pQVar16 + 0x20) + lVar18 * 4 + *(long *)(*(long *)(pQVar16 + 0x20) + 0x10))
        ;
      }
    }
    uVar21 = (ulong)((int)uVar21 + 5);
    lVar17 = lVar17 + 0x14;
    iVar8 = iVar8 + (int)local_38 * 2;
  }
  local_38 = *(long *)(param_1 + 0x38);
  lVar17 = (long)param_2 + (long)(int)uVar21 * 4;
  for (lVar18 = *(long *)(param_1 + 0x30); local_38 != lVar18; lVar18 = lVar18 + 0x28) {
    FUN_002deacc((QByteArray *)&local_20,lVar18);
                    /* try { // try from 002dd8f8 to 002dd8fb has its CatchHandler @ 002dda6c */
    uVar6 = QMetaStringTable::enter(aQStack_18,(QByteArray *)&local_20);
    local_40 = (long *)CONCAT44(local_40._4_4_,uVar6);
    FUN_00198484((QByteArray *)&local_20);
                    /* try { // try from 002dd90c to 002dd9bb has its CatchHandler @ 002dda78 */
    iVar7 = FUN_002deb70(lVar18);
    uVar6 = QMetaStringTable::enter(aQStack_18,(QByteArray *)(lVar18 + 0x18));
    if (param_2 != (undefined8 *)0x0) {
      uVar10 = *(undefined4 *)(lVar18 + 0x20);
      *(uint *)(lVar17 + 0x30) = (uint)local_40;
      *(int *)(lVar17 + 0x34) = iVar7;
      *(int *)(lVar17 + 0x38) = iVar12;
      *(undefined4 *)(lVar17 + 0x3c) = uVar6;
      *(undefined4 *)(lVar17 + 0x40) = uVar10;
    }
    iVar12 = iVar12 + iVar7 * 2 + 1;
    lVar17 = lVar17 + 0x14;
  }
  iVar7 = QMetaStringTable::blobSize(aQStack_18);
  iVar7 = uVar2 + iVar7;
  if (param_2 != (undefined8 *)0x0) {
    QMetaStringTable::writeBlob(aQStack_18,pcVar1);
    *(undefined4 *)((long)puVar15 + (long)iVar8 * 4) = 0;
  }
  param_1 = param_1 + 0x88;
  uVar2 = iVar7 + 7U & 0xfffffff8;
  iVar12 = FUN_001943e0(param_1);
  if (0 < iVar12) {
    if (param_2 != (undefined8 *)0x0) {
      lVar17 = (long)param_2 + (long)(int)uVar2;
      param_2[4] = lVar17;
      uVar19 = 0;
      while( true ) {
        iVar7 = FUN_001943e0(param_1);
        if (iVar7 <= (int)uVar19) break;
        puVar15 = (undefined8 *)FUN_002dee24(param_1,uVar19 & 0xffffffff);
        *(undefined8 *)(lVar17 + uVar19 * 8) = *puVar15;
        uVar19 = uVar19 + 1;
      }
      *(undefined8 *)(lVar17 + (long)(int)uVar19 * 8) = 0;
    }
    iVar7 = FUN_001943e0(param_1);
    iVar7 = uVar2 + (iVar7 + 1) * 8;
  }
  FUN_00198484(auStack_8);
  FUN_002dec44(aQStack_18);
  return iVar7 + 7U & 0xfffffff8;
}


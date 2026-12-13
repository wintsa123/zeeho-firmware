// 功能：功能未能确认；检查 bVar6 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cbb2dc
// address: 0xcbb2dc
// body: available
// range: 0xcbb2dc-0xcbb7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cbb2dc(undefined8 param_1,undefined1 param_2,undefined8 *param_3,long *param_4)

{
  long lVar1;
  undefined8 **ppuVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *plVar15;
  int iVar16;
  ulong uVar17;
  undefined8 **ppuVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  long lVar23;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 **local_20;
  undefined4 local_18;
  undefined4 local_14;
  long *local_10;
  undefined8 uStack_8;
  
  if ((*(byte *)(*param_4 + 0x5d) >> 4 & 3) == 0) {
    return (long *)0x0;
  }
  uVar10 = FUN_00e7d0b0(param_3[1]);
  lVar11 = *param_4;
  bVar6 = *(byte *)(lVar11 + 0x5d) >> 4;
  if ((bVar6 & 3) == 0) {
    local_50 = 0;
    local_58 = 0;
  }
  else if ((bVar6 & 3) == 3) {
    local_50 = DAT_013f7e90;
    local_58 = DAT_013f7e88;
  }
  else {
    uVar9 = *(uint *)(lVar11 + 0x80);
    lVar11 = *(long *)(lVar11 + 0x70);
    if (uVar9 == 0) {
LAB_00cbb778:
      lVar20 = lVar11 + (ulong)uVar9 * 0x10;
    }
    else {
      uVar17 = (ulong)(uVar9 - 1 & 0x360e);
      lVar20 = lVar11 + uVar17 * 0x10;
      iVar16 = *(int *)(lVar11 + uVar17 * 0x10);
      if (iVar16 != 0x176) {
        if (iVar16 != -1) {
          iVar16 = 1;
          do {
            uVar3 = (int)uVar17 + iVar16;
            iVar16 = iVar16 + 1;
            uVar17 = (ulong)(uVar3 & uVar9 - 1);
            lVar20 = lVar11 + uVar17 * 0x10;
            iVar5 = *(int *)(lVar11 + uVar17 * 0x10);
            if (iVar5 == 0x176) goto LAB_00cbb368;
          } while (iVar5 != -1);
        }
        goto LAB_00cbb778;
      }
    }
LAB_00cbb368:
    local_50 = *(undefined8 *)(*(long *)(lVar20 + 8) + -0x18);
    local_58 = *(long *)(lVar20 + 8);
  }
  plVar12 = (long *)FUN_00f09ad4(param_3[3],0);
  uVar13 = FUN_00f04f3c(param_3[3]);
  uVar8 = local_50;
  lVar11 = local_58;
  local_14 = 2;
  local_18 = 2;
  local_38 = plVar12;
  local_30 = uVar13;
  local_20 = &local_10;
  local_10 = plVar12;
  uStack_8 = uVar13;
  uVar14 = FUN_00f07558(plVar12,&local_10,2,0);
  local_38._0_5_ = (uint5)(uint)local_38;
  plVar12 = (long *)FUN_00efd52c(uVar10,lVar11,uVar8,uVar14,0,&local_38);
  if (local_20 != &local_10) {
    free(local_20);
  }
  lVar11 = FUN_00efd80c(uVar10,local_58,local_50);
  if (lVar11 != 0) {
    FUN_00cb7aa0(lVar11,param_4);
  }
  local_48 = FUN_00cbac7c(param_1,param_3);
  local_40 = FUN_00e985c8(uVar13,param_2,0);
  local_38 = &local_58;
  local_27 = 1;
  local_28 = 5;
  lVar23 = param_3[7];
  lVar20 = param_3[6];
  lVar11 = lVar20 + lVar23 * 0x20;
  lVar22 = **(long **)(*plVar12 + 0x10);
  local_10 = (long *)CONCAT62(local_10._2_6_,0x101);
  if (lVar11 == lVar20) {
    plVar15 = (long *)FUN_00f0bc48(0x48,3,(int)lVar23 << 4);
    plVar21 = plVar15 + -9;
    iVar16 = 3;
    uVar10 = **(undefined8 **)(lVar22 + 0x10);
  }
  else {
    iVar16 = 0;
    lVar19 = lVar20;
    do {
      lVar1 = lVar19 + 0x20;
      iVar16 = iVar16 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
      lVar19 = lVar1;
    } while (lVar11 != lVar1);
    plVar15 = (long *)FUN_00f0bc48(0x48,iVar16 + 3,(int)lVar23 << 4);
    uVar17 = 0;
    uVar10 = **(undefined8 **)(lVar22 + 0x10);
    lVar19 = lVar20;
    do {
      lVar1 = lVar19 + 0x20;
      uVar17 = (ulong)(uint)((int)uVar17 +
                            (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3));
      lVar19 = lVar1;
    } while (lVar11 != lVar1);
    iVar16 = 0;
    plVar21 = plVar15 + (uVar17 + 2) * -3 + -3;
    lVar19 = lVar20;
    do {
      lVar1 = lVar19 + 0x20;
      iVar16 = iVar16 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
      lVar19 = lVar1;
    } while (lVar11 != lVar1);
    iVar16 = iVar16 + 3;
    lVar11 = lVar20;
  }
  FUN_00ecda34(plVar15,uVar10,0x37,plVar21,iVar16,0);
  plVar15[7] = 0;
  FUN_00ed19b4(plVar15,lVar22,plVar12,&local_48,2,lVar11,lVar23,&local_20);
  bVar6 = *(byte *)(plVar15 + 2);
  if (bVar6 < 0x18) {
    if (bVar6 != 5) goto LAB_00cbb5c0;
    uVar9 = (uint)*(ushort *)((long)plVar15 + 0x12);
  }
  else {
    uVar9 = bVar6 - 0x18;
  }
  if (uVar9 != 0x35) {
    if ((0x34 < uVar9) && (uVar9 - 0x3c < 3)) goto LAB_00cbb5c0;
    cVar7 = *(char *)(*plVar15 + 8);
    if (cVar7 == '\x10') {
      cVar7 = *(char *)(**(long **)(*plVar15 + 0x10) + 8);
    }
    if (5 < (byte)(cVar7 - 1U)) goto LAB_00cbb5c0;
  }
  uVar4 = *(undefined4 *)(param_3 + 5);
  if (param_3[4] != 0) {
    FUN_00efbf54(plVar15,3);
  }
  FUN_00ecdf6c(plVar15,uVar4);
LAB_00cbb5c0:
  plVar21 = (long *)param_3[2];
  if (param_3[1] != 0) {
    FUN_00e7cee0(param_3[1] + 0x28,plVar15);
    lVar11 = *plVar21;
    plVar15[4] = (long)plVar21;
    plVar15[3] = lVar11;
    *(long **)(lVar11 + 8) = plVar15 + 3;
    *plVar21 = (long)(plVar15 + 3);
  }
  FUN_00f115ec(plVar15,&local_38,1);
  ppuVar18 = (undefined8 **)*param_3;
  if (ppuVar18 != (undefined8 **)0x0) {
    ppuVar2 = (undefined8 **)(plVar15 + 6);
    local_20 = ppuVar18;
    FUN_00ef4498(&local_20,ppuVar18,2);
    if ((undefined8 ***)ppuVar2 == &local_20) {
      if (local_20 != (undefined8 **)0x0) {
        FUN_00ef1b74(&local_20);
      }
    }
    else {
      if (plVar15[6] != 0) {
        FUN_00ef1b74(ppuVar2);
      }
      plVar15[6] = (long)local_20;
      if (local_20 != (undefined8 **)0x0) {
        FUN_00ef4ba0(&local_20,local_20,ppuVar2);
      }
    }
  }
  lVar11 = FUN_00f0cba0(plVar12);
  if (*(char *)(lVar11 + 0x10) == '\0') {
    *(ushort *)((long)plVar15 + 0x12) =
         *(ushort *)((long)plVar15 + 0x12) & 3 | (*(ushort *)(lVar11 + 0x12) >> 4 & 0x3ff) << 2 |
         *(ushort *)((long)plVar15 + 0x12) & 0x8000;
    return plVar15;
  }
  return plVar15;
}


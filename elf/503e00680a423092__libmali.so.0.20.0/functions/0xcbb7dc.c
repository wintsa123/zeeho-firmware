// 功能：功能未能确认；检查条件 param_4[4] != 0。
// rea decompile_all
// name: FUN_00cbb7dc
// address: 0xcbb7dc
// body: available
// range: 0xcbb7dc-0xcbbd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cbb7dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                   undefined8 param_5,long *param_6)

{
  long lVar1;
  undefined8 **ppuVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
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
  long local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 **local_28;
  undefined4 local_20;
  undefined4 local_1c;
  long *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if ((int)(uint)*(byte *)(*param_6 + 0x5f) >> 6 == 0) {
    return (long *)0x0;
  }
  uVar9 = FUN_00e7d0b0(param_4[1]);
  lVar10 = *param_6;
  iVar16 = (int)(uint)*(byte *)(lVar10 + 0x5f) >> 6;
  if (iVar16 == 0) {
    local_60 = 0;
    local_68 = 0;
  }
  else if (iVar16 == 3) {
    local_60 = DAT_013f7f20;
    local_68 = DAT_013f7f18;
  }
  else {
    uVar8 = *(uint *)(lVar10 + 0x80);
    lVar10 = *(long *)(lVar10 + 0x70);
    if (uVar8 == 0) {
LAB_00cbbcc8:
      lVar20 = lVar10 + (ulong)uVar8 * 0x10;
    }
    else {
      uVar17 = (ulong)(uVar8 - 1 & 0x375b);
      lVar20 = lVar10 + uVar17 * 0x10;
      iVar16 = *(int *)(lVar10 + uVar17 * 0x10);
      if (iVar16 != 0x17f) {
        if (iVar16 != -1) {
          iVar16 = 1;
          do {
            uVar3 = (int)uVar17 + iVar16;
            iVar16 = iVar16 + 1;
            uVar17 = (ulong)(uVar3 & uVar8 - 1);
            lVar20 = lVar10 + uVar17 * 0x10;
            iVar5 = *(int *)(lVar10 + uVar17 * 0x10);
            if (iVar5 == 0x17f) goto LAB_00cbb870;
          } while (iVar5 != -1);
        }
        goto LAB_00cbbcc8;
      }
    }
LAB_00cbb870:
    local_60 = *(undefined8 *)(*(long *)(lVar20 + 8) + -0x18);
    local_68 = *(long *)(lVar20 + 8);
  }
  uVar11 = FUN_00e7ced4(param_4[1]);
  uVar12 = FUN_00f04f3c(param_4[3]);
  plVar13 = (long *)FUN_00f09ad4(param_4[3],0);
  uVar14 = FUN_00f09ad4(param_4[3],0);
  local_30 = FUN_00ea1af4(param_5,uVar11,0);
  uVar11 = local_60;
  lVar10 = local_68;
  local_1c = 3;
  local_20 = 3;
  local_40 = plVar13;
  local_38 = uVar14;
  local_28 = &local_18;
  local_18 = plVar13;
  uStack_10 = uVar14;
  local_8 = local_30;
  uVar12 = FUN_00f07558(uVar12,&local_18,3,0);
  local_40._0_5_ = (uint5)(uint)local_40;
  plVar13 = (long *)FUN_00efd52c(uVar9,lVar10,uVar11,uVar12,0,&local_40);
  if (local_28 != &local_18) {
    free(local_28);
  }
  lVar10 = FUN_00efd80c(uVar9,local_68,local_60);
  if (lVar10 != 0) {
    FUN_00cb7aa0(lVar10,param_6);
  }
  local_58 = FUN_00cbac7c(param_1,param_4);
  local_50 = FUN_00cbac7c(param_2,param_4);
  local_40 = &local_68;
  local_30 = CONCAT62(local_30._2_6_,0x105);
  lVar23 = param_4[7];
  lVar20 = param_4[6];
  lVar10 = lVar20 + lVar23 * 0x20;
  lVar22 = **(long **)(*plVar13 + 0x10);
  local_18 = (long *)CONCAT62(local_18._2_6_,0x101);
  local_48 = param_3;
  if (lVar10 == lVar20) {
    plVar15 = (long *)FUN_00f0bc48(0x48,4,(int)lVar23 << 4);
    plVar21 = plVar15 + -0xc;
    iVar16 = 4;
    uVar9 = **(undefined8 **)(lVar22 + 0x10);
  }
  else {
    iVar16 = 0;
    lVar19 = lVar20;
    do {
      lVar1 = lVar19 + 0x20;
      iVar16 = iVar16 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
      lVar19 = lVar1;
    } while (lVar10 != lVar1);
    plVar15 = (long *)FUN_00f0bc48(0x48,iVar16 + 4,(int)lVar23 << 4);
    uVar17 = 0;
    uVar9 = **(undefined8 **)(lVar22 + 0x10);
    lVar19 = lVar20;
    do {
      lVar1 = lVar19 + 0x20;
      uVar17 = (ulong)(uint)((int)uVar17 +
                            (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3));
      lVar19 = lVar1;
    } while (lVar10 != lVar1);
    iVar16 = 0;
    plVar21 = plVar15 + (uVar17 + 3) * -3 + -3;
    lVar19 = lVar20;
    do {
      lVar1 = lVar19 + 0x20;
      iVar16 = iVar16 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
      lVar19 = lVar1;
    } while (lVar10 != lVar1);
    iVar16 = iVar16 + 4;
    lVar10 = lVar20;
  }
  FUN_00ecda34(plVar15,uVar9,0x37,plVar21,iVar16,0);
  plVar15[7] = 0;
  FUN_00ed19b4(plVar15,lVar22,plVar13,&local_58,3,lVar10,lVar23,&local_28);
  bVar6 = *(byte *)(plVar15 + 2);
  if (bVar6 < 0x18) {
    if (bVar6 != 5) goto LAB_00cbbb10;
    uVar8 = (uint)*(ushort *)((long)plVar15 + 0x12);
  }
  else {
    uVar8 = bVar6 - 0x18;
  }
  if (uVar8 != 0x35) {
    if ((0x34 < uVar8) && (uVar8 - 0x3c < 3)) goto LAB_00cbbb10;
    cVar7 = *(char *)(*plVar15 + 8);
    if (cVar7 == '\x10') {
      cVar7 = *(char *)(**(long **)(*plVar15 + 0x10) + 8);
    }
    if (5 < (byte)(cVar7 - 1U)) goto LAB_00cbbb10;
  }
  uVar4 = *(undefined4 *)(param_4 + 5);
  if (param_4[4] != 0) {
    FUN_00efbf54(plVar15,3);
  }
  FUN_00ecdf6c(plVar15,uVar4);
LAB_00cbbb10:
  plVar21 = (long *)param_4[2];
  if (param_4[1] != 0) {
    FUN_00e7cee0(param_4[1] + 0x28,plVar15);
    lVar10 = *plVar21;
    plVar15[4] = (long)plVar21;
    plVar15[3] = lVar10;
    *(long **)(lVar10 + 8) = plVar15 + 3;
    *plVar21 = (long)(plVar15 + 3);
  }
  FUN_00f115ec(plVar15,&local_40,1);
  ppuVar18 = (undefined8 **)*param_4;
  if (ppuVar18 != (undefined8 **)0x0) {
    ppuVar2 = (undefined8 **)(plVar15 + 6);
    local_28 = ppuVar18;
    FUN_00ef4498(&local_28,ppuVar18,2);
    if ((undefined8 ***)ppuVar2 == &local_28) {
      if (local_28 != (undefined8 **)0x0) {
        FUN_00ef1b74(&local_28);
      }
    }
    else {
      if (plVar15[6] != 0) {
        FUN_00ef1b74(ppuVar2);
      }
      plVar15[6] = (long)local_28;
      if (local_28 != (undefined8 **)0x0) {
        FUN_00ef4ba0(&local_28,local_28,ppuVar2);
      }
    }
  }
  lVar10 = FUN_00f0cba0(plVar13);
  if (*(char *)(lVar10 + 0x10) == '\0') {
    *(ushort *)((long)plVar15 + 0x12) =
         *(ushort *)((long)plVar15 + 0x12) & 3 | (*(ushort *)(lVar10 + 0x12) >> 4 & 0x3ff) << 2 |
         *(ushort *)((long)plVar15 + 0x12) & 0x8000;
    return plVar15;
  }
  return plVar15;
}


// 功能：功能未能确认；检查条件 param_3[4] != 0。
// rea decompile_all
// name: FUN_00cbbd2c
// address: 0xcbbd2c
// body: available
// range: 0xcbbd2c-0xcbc15b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cbbd2c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4,
                   undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined8 **ppuVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 **ppuVar15;
  long lVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 **local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  if ((*(byte *)(*param_4 + 0x5e) >> 2 & 3) == 0) {
    return (long *)0x0;
  }
  local_60 = param_5;
  local_58 = param_6;
  uVar8 = FUN_00e7d0b0(param_3[1]);
  local_38 = (undefined8 *)FUN_00f09ad4(param_3[3],0);
  uVar6 = local_58;
  uVar14 = local_60;
  local_14 = 2;
  local_18 = 2;
  local_30 = local_38;
  local_20 = &local_10;
  local_10 = local_38;
  puStack_8 = local_38;
  uVar9 = FUN_00f07558(local_38,&local_10,2,0);
  local_38._0_5_ = (uint5)(uint)local_38;
  plVar10 = (long *)FUN_00efd52c(uVar8,uVar14,uVar6,uVar9,0,&local_38);
  if (local_20 != &local_10) {
    free(local_20);
  }
  lVar11 = FUN_00efd80c(uVar8,local_60,local_58);
  if (lVar11 != 0) {
    FUN_00cb7aa0(lVar11,param_4);
  }
  local_48 = FUN_00cbac7c(param_1,param_3);
  local_40 = FUN_00cbac7c(param_2,param_3);
  local_38 = &local_60;
  local_27 = 1;
  local_28 = 5;
  lVar21 = param_3[7];
  lVar19 = param_3[6];
  lVar11 = lVar19 + lVar21 * 0x20;
  lVar20 = **(long **)(*plVar10 + 0x10);
  local_10 = (undefined8 *)CONCAT62(local_10._2_6_,0x101);
  if (lVar11 == lVar19) {
    plVar12 = (long *)FUN_00f0bc48(0x48,3,(int)lVar21 << 4);
    plVar18 = plVar12 + -9;
    iVar13 = 3;
    uVar14 = **(undefined8 **)(lVar20 + 0x10);
  }
  else {
    iVar13 = 0;
    lVar16 = lVar19;
    do {
      lVar1 = lVar16 + 0x20;
      iVar13 = iVar13 + (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3);
      lVar16 = lVar1;
    } while (lVar11 != lVar1);
    plVar12 = (long *)FUN_00f0bc48(0x48,iVar13 + 3,(int)lVar21 << 4);
    uVar17 = 0;
    uVar14 = **(undefined8 **)(lVar20 + 0x10);
    lVar16 = lVar19;
    do {
      lVar1 = lVar16 + 0x20;
      uVar17 = (ulong)(uint)((int)uVar17 +
                            (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3));
      lVar16 = lVar1;
    } while (lVar11 != lVar1);
    iVar13 = 0;
    plVar18 = plVar12 + (uVar17 + 2) * -3 + -3;
    lVar16 = lVar19;
    do {
      lVar1 = lVar16 + 0x20;
      iVar13 = iVar13 + (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3);
      lVar16 = lVar1;
    } while (lVar11 != lVar1);
    iVar13 = iVar13 + 3;
    lVar11 = lVar19;
  }
  FUN_00ecda34(plVar12,uVar14,0x37,plVar18,iVar13,0);
  plVar12[7] = 0;
  FUN_00ed19b4(plVar12,lVar20,plVar10,&local_48,2,lVar11,lVar21,&local_20);
  bVar4 = *(byte *)(plVar12 + 2);
  if (bVar4 < 0x18) {
    if (bVar4 != 5) goto LAB_00cbbf80;
    uVar7 = (uint)*(ushort *)((long)plVar12 + 0x12);
  }
  else {
    uVar7 = bVar4 - 0x18;
  }
  if (uVar7 != 0x35) {
    if ((0x34 < uVar7) && (uVar7 - 0x3c < 3)) goto LAB_00cbbf80;
    cVar5 = *(char *)(*plVar12 + 8);
    if (cVar5 == '\x10') {
      cVar5 = *(char *)(**(long **)(*plVar12 + 0x10) + 8);
    }
    if (5 < (byte)(cVar5 - 1U)) goto LAB_00cbbf80;
  }
  uVar3 = *(undefined4 *)(param_3 + 5);
  if (param_3[4] != 0) {
    FUN_00efbf54(plVar12,3);
  }
  FUN_00ecdf6c(plVar12,uVar3);
LAB_00cbbf80:
  plVar18 = (long *)param_3[2];
  if (param_3[1] != 0) {
    FUN_00e7cee0(param_3[1] + 0x28,plVar12);
    lVar11 = *plVar18;
    plVar12[4] = (long)plVar18;
    plVar12[3] = lVar11;
    *(long **)(lVar11 + 8) = plVar12 + 3;
    *plVar18 = (long)(plVar12 + 3);
  }
  FUN_00f115ec(plVar12,&local_38,1);
  ppuVar15 = (undefined8 **)*param_3;
  if (ppuVar15 != (undefined8 **)0x0) {
    ppuVar2 = (undefined8 **)(plVar12 + 6);
    local_20 = ppuVar15;
    FUN_00ef4498(&local_20,ppuVar15,2);
    if ((undefined8 ***)ppuVar2 == &local_20) {
      if (local_20 != (undefined8 **)0x0) {
        FUN_00ef1b74(&local_20);
      }
    }
    else {
      if (plVar12[6] != 0) {
        FUN_00ef1b74(ppuVar2);
      }
      plVar12[6] = (long)local_20;
      if (local_20 != (undefined8 **)0x0) {
        FUN_00ef4ba0(&local_20,local_20,ppuVar2);
      }
    }
  }
  lVar11 = FUN_00f0cba0(plVar10);
  if (*(char *)(lVar11 + 0x10) == '\0') {
    *(ushort *)((long)plVar12 + 0x12) =
         *(ushort *)((long)plVar12 + 0x12) & 3 | (*(ushort *)(lVar11 + 0x12) >> 4 & 0x3ff) << 2 |
         *(ushort *)((long)plVar12 + 0x12) & 0x8000;
    return plVar12;
  }
  return plVar12;
}


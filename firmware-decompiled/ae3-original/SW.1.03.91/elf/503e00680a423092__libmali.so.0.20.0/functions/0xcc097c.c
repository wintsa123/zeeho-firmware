// 功能：功能未能确认；检查条件 param_4[4] != 0。
// rea decompile_all
// name: FUN_00cc097c
// address: 0xcc097c
// body: available
// range: 0xcc097c-0xcc0e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cc097c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                   long *param_5)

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
  long *plVar14;
  int iVar15;
  ulong uVar16;
  undefined8 **ppuVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long *local_38;
  long *local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 **local_20;
  undefined4 local_18;
  undefined4 local_14;
  long *local_10;
  long *plStack_8;
  
  if ((int)(uint)*(byte *)(*param_5 + 0x25) >> 6 == 0) {
    return (long *)0x0;
  }
  uVar9 = FUN_00e7d0b0(param_4[1]);
  lVar10 = *param_5;
  iVar15 = (int)(uint)*(byte *)(lVar10 + 0x25) >> 6;
  if (iVar15 == 0) {
    local_50 = 0;
    local_58 = 0;
  }
  else if (iVar15 == 3) {
    local_50 = DAT_013f70a0;
    local_58 = DAT_013f7098;
  }
  else {
    uVar8 = *(uint *)(lVar10 + 0x80);
    lVar10 = *(long *)(lVar10 + 0x70);
    if (uVar8 == 0) {
LAB_00cc0e18:
      lVar19 = lVar10 + (ulong)uVar8 * 0x10;
    }
    else {
      uVar16 = (ulong)(uVar8 - 1 & 0x15d3);
      lVar19 = lVar10 + uVar16 * 0x10;
      iVar15 = *(int *)(lVar10 + uVar16 * 0x10);
      if (iVar15 != 0x97) {
        if (iVar15 != -1) {
          iVar15 = 1;
          do {
            uVar3 = (int)uVar16 + iVar15;
            iVar15 = iVar15 + 1;
            uVar16 = (ulong)(uVar3 & uVar8 - 1);
            lVar19 = lVar10 + uVar16 * 0x10;
            iVar5 = *(int *)(lVar10 + uVar16 * 0x10);
            if (iVar5 == 0x97) goto LAB_00cc0a0c;
          } while (iVar5 != -1);
        }
        goto LAB_00cc0e18;
      }
    }
LAB_00cc0a0c:
    local_50 = *(undefined8 *)(*(long *)(lVar19 + 8) + -0x18);
    local_58 = *(long *)(lVar19 + 8);
  }
  uVar11 = FUN_00efe4a4(uVar9);
  uVar12 = FUN_00e7ced4(param_4[1]);
  plVar13 = (long *)FUN_00ea1af4(uVar11,uVar12,0);
  uVar12 = FUN_00f09ad4(param_4[3],0);
  uVar11 = local_50;
  lVar10 = local_58;
  uVar21 = *param_3;
  local_14 = 2;
  local_18 = 2;
  local_38 = plVar13;
  local_30 = plVar13;
  local_20 = &local_10;
  local_10 = plVar13;
  plStack_8 = plVar13;
  uVar12 = FUN_00f07558(uVar12,&local_10,2,0);
  local_38._0_5_ = (uint5)(uint)local_38;
  plVar13 = (long *)FUN_00efd52c(uVar9,lVar10,uVar11,uVar12,uVar21,&local_38);
  if (local_20 != &local_10) {
    free(local_20);
  }
  lVar10 = FUN_00efd80c(uVar9,local_58,local_50);
  if (lVar10 != 0) {
    FUN_00cb7aa0(lVar10,param_5);
  }
  local_38 = &local_58;
  local_27 = 1;
  local_28 = 5;
  lVar23 = param_4[7];
  lVar19 = param_4[6];
  lVar10 = lVar19 + lVar23 * 0x20;
  lVar22 = **(long **)(*plVar13 + 0x10);
  local_10 = (long *)CONCAT62(local_10._2_6_,0x101);
  local_48 = param_1;
  local_40 = param_2;
  if (lVar10 == lVar19) {
    plVar14 = (long *)FUN_00f0bc48(0x48,3,(int)lVar23 << 4);
    plVar20 = plVar14 + -9;
    iVar15 = 3;
    uVar9 = **(undefined8 **)(lVar22 + 0x10);
  }
  else {
    iVar15 = 0;
    lVar18 = lVar19;
    do {
      lVar1 = lVar18 + 0x20;
      iVar15 = iVar15 + (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3);
      lVar18 = lVar1;
    } while (lVar10 != lVar1);
    plVar14 = (long *)FUN_00f0bc48(0x48,iVar15 + 3,(int)lVar23 << 4);
    uVar16 = 0;
    uVar9 = **(undefined8 **)(lVar22 + 0x10);
    lVar18 = lVar19;
    do {
      lVar1 = lVar18 + 0x20;
      uVar16 = (ulong)(uint)((int)uVar16 +
                            (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3));
      lVar18 = lVar1;
    } while (lVar10 != lVar1);
    iVar15 = 0;
    plVar20 = plVar14 + (uVar16 + 2) * -3 + -3;
    lVar18 = lVar19;
    do {
      lVar1 = lVar18 + 0x20;
      iVar15 = iVar15 + (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3);
      lVar18 = lVar1;
    } while (lVar10 != lVar1);
    iVar15 = iVar15 + 3;
    lVar10 = lVar19;
  }
  FUN_00ecda34(plVar14,uVar9,0x37,plVar20,iVar15,0);
  plVar14[7] = 0;
  FUN_00ed19b4(plVar14,lVar22,plVar13,&local_48,2,lVar10,lVar23,&local_20);
  bVar6 = *(byte *)(plVar14 + 2);
  if (bVar6 < 0x18) {
    if (bVar6 != 5) goto LAB_00cc0c60;
    uVar8 = (uint)*(ushort *)((long)plVar14 + 0x12);
  }
  else {
    uVar8 = bVar6 - 0x18;
  }
  if (uVar8 != 0x35) {
    if ((0x34 < uVar8) && (uVar8 - 0x3c < 3)) goto LAB_00cc0c60;
    cVar7 = *(char *)(*plVar14 + 8);
    if (cVar7 == '\x10') {
      cVar7 = *(char *)(**(long **)(*plVar14 + 0x10) + 8);
    }
    if (5 < (byte)(cVar7 - 1U)) goto LAB_00cc0c60;
  }
  uVar4 = *(undefined4 *)(param_4 + 5);
  if (param_4[4] != 0) {
    FUN_00efbf54(plVar14,3);
  }
  FUN_00ecdf6c(plVar14,uVar4);
LAB_00cc0c60:
  plVar20 = (long *)param_4[2];
  if (param_4[1] != 0) {
    FUN_00e7cee0(param_4[1] + 0x28,plVar14);
    lVar10 = *plVar20;
    plVar14[4] = (long)plVar20;
    plVar14[3] = lVar10;
    *(long **)(lVar10 + 8) = plVar14 + 3;
    *plVar20 = (long)(plVar14 + 3);
  }
  FUN_00f115ec(plVar14,&local_38,1);
  ppuVar17 = (undefined8 **)*param_4;
  if (ppuVar17 != (undefined8 **)0x0) {
    ppuVar2 = (undefined8 **)(plVar14 + 6);
    local_20 = ppuVar17;
    FUN_00ef4498(&local_20,ppuVar17,2);
    if ((undefined8 ***)ppuVar2 == &local_20) {
      if (local_20 != (undefined8 **)0x0) {
        FUN_00ef1b74(&local_20);
      }
    }
    else {
      if (plVar14[6] != 0) {
        FUN_00ef1b74(ppuVar2);
      }
      plVar14[6] = (long)local_20;
      if (local_20 != (undefined8 **)0x0) {
        FUN_00ef4ba0(&local_20,local_20,ppuVar2);
      }
    }
  }
  lVar10 = FUN_00f0cba0(plVar13);
  if (*(char *)(lVar10 + 0x10) == '\0') {
    *(ushort *)((long)plVar14 + 0x12) =
         *(ushort *)((long)plVar14 + 0x12) & 3 | (*(ushort *)(lVar10 + 0x12) >> 4 & 0x3ff) << 2 |
         *(ushort *)((long)plVar14 + 0x12) & 0x8000;
    return plVar14;
  }
  return plVar14;
}


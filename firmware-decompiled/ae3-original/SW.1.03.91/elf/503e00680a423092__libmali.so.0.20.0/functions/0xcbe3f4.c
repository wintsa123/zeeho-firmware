// 功能：功能未能确认；检查条件 param_2[4] != 0。
// rea decompile_all
// name: FUN_00cbe3f4
// address: 0xcbe3f4
// body: available
// range: 0xcbe3f4-0xcbe8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cbe3f4(undefined8 param_1,undefined8 *param_2,long *param_3)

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
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  int iVar15;
  ulong uVar16;
  undefined8 **ppuVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  long *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 **local_18;
  undefined4 local_10;
  undefined4 local_c;
  long *local_8;
  
  if ((int)(uint)*(byte *)(*param_3 + 0x52) >> 6 == 0) {
    return (long *)0x0;
  }
  uVar10 = FUN_00e7d0b0(param_2[1]);
  lVar11 = *param_3;
  iVar15 = (int)(uint)*(byte *)(lVar11 + 0x52) >> 6;
  if (iVar15 == 0) {
    local_38 = 0;
    local_40 = 0;
  }
  else if (iVar15 == 3) {
    local_38 = DAT_013f7be0;
    local_40 = DAT_013f7bd8;
  }
  else {
    uVar9 = *(uint *)(lVar11 + 0x80);
    lVar11 = *(long *)(lVar11 + 0x70);
    if (uVar9 == 0) {
LAB_00cbe860:
      lVar19 = lVar11 + (ulong)uVar9 * 0x10;
    }
    else {
      uVar16 = (ulong)(uVar9 - 1 & 0x2fd7);
      lVar19 = lVar11 + uVar16 * 0x10;
      iVar15 = *(int *)(lVar11 + uVar16 * 0x10);
      if (iVar15 != 0x14b) {
        if (iVar15 != -1) {
          iVar15 = 1;
          do {
            uVar3 = (int)uVar16 + iVar15;
            iVar15 = iVar15 + 1;
            uVar16 = (ulong)(uVar3 & uVar9 - 1);
            lVar19 = lVar11 + uVar16 * 0x10;
            iVar5 = *(int *)(lVar11 + uVar16 * 0x10);
            if (iVar5 == 0x14b) goto LAB_00cbe47c;
          } while (iVar5 != -1);
        }
        goto LAB_00cbe860;
      }
    }
LAB_00cbe47c:
    local_38 = *(undefined8 *)(*(long *)(lVar19 + 8) + -0x18);
    local_40 = *(long *)(lVar19 + 8);
  }
  uVar12 = FUN_00f04f3c(param_2[3]);
  local_30[0] = (long *)FUN_00f09ad4(param_2[3],0);
  uVar8 = local_38;
  lVar11 = local_40;
  local_c = 1;
  local_10 = 1;
  local_18 = &local_8;
  local_8 = local_30[0];
  uVar12 = FUN_00f07558(uVar12,&local_8,1,0);
  local_30[0]._0_5_ = (uint5)(uint)local_30[0];
  plVar13 = (long *)FUN_00efd52c(uVar10,lVar11,uVar8,uVar12,0,local_30);
  if (local_18 != &local_8) {
    free(local_18);
  }
  lVar11 = FUN_00efd80c(uVar10,local_40,local_38);
  if (lVar11 != 0) {
    FUN_00cb7aa0(lVar11,param_3);
  }
  local_48 = FUN_00cbac7c(param_1,param_2);
  local_30[0] = &local_40;
  local_1f = 1;
  local_20 = 5;
  lVar22 = param_2[7];
  lVar19 = param_2[6];
  lVar11 = lVar19 + lVar22 * 0x20;
  lVar21 = **(long **)(*plVar13 + 0x10);
  local_8 = (long *)CONCAT62(local_8._2_6_,0x101);
  if (lVar11 == lVar19) {
    plVar14 = (long *)FUN_00f0bc48(0x48,2,(int)lVar22 << 4);
    plVar20 = plVar14 + -6;
    iVar15 = 2;
    uVar10 = **(undefined8 **)(lVar21 + 0x10);
  }
  else {
    iVar15 = 0;
    lVar18 = lVar19;
    do {
      lVar1 = lVar18 + 0x20;
      iVar15 = iVar15 + (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3);
      lVar18 = lVar1;
    } while (lVar11 != lVar1);
    plVar14 = (long *)FUN_00f0bc48(0x48,iVar15 + 2,(int)lVar22 << 4);
    uVar16 = 0;
    uVar10 = **(undefined8 **)(lVar21 + 0x10);
    lVar18 = lVar19;
    do {
      lVar1 = lVar18 + 0x20;
      uVar16 = (ulong)(uint)((int)uVar16 +
                            (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3));
      lVar18 = lVar1;
    } while (lVar11 != lVar1);
    iVar15 = 0;
    plVar20 = plVar14 + (uVar16 + 1) * -3 + -3;
    lVar18 = lVar19;
    do {
      lVar1 = lVar18 + 0x20;
      iVar15 = iVar15 + (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3);
      lVar18 = lVar1;
    } while (lVar11 != lVar1);
    iVar15 = iVar15 + 2;
    lVar11 = lVar19;
  }
  FUN_00ecda34(plVar14,uVar10,0x37,plVar20,iVar15,0);
  plVar14[7] = 0;
  FUN_00ed19b4(plVar14,lVar21,plVar13,&local_48,1,lVar11,lVar22,&local_18);
  bVar6 = *(byte *)(plVar14 + 2);
  if (bVar6 < 0x18) {
    if (bVar6 != 5) goto LAB_00cbe6a8;
    uVar9 = (uint)*(ushort *)((long)plVar14 + 0x12);
  }
  else {
    uVar9 = bVar6 - 0x18;
  }
  if (uVar9 != 0x35) {
    if ((0x34 < uVar9) && (uVar9 - 0x3c < 3)) goto LAB_00cbe6a8;
    cVar7 = *(char *)(*plVar14 + 8);
    if (cVar7 == '\x10') {
      cVar7 = *(char *)(**(long **)(*plVar14 + 0x10) + 8);
    }
    if (5 < (byte)(cVar7 - 1U)) goto LAB_00cbe6a8;
  }
  uVar4 = *(undefined4 *)(param_2 + 5);
  if (param_2[4] != 0) {
    FUN_00efbf54(plVar14,3);
  }
  FUN_00ecdf6c(plVar14,uVar4);
LAB_00cbe6a8:
  plVar20 = (long *)param_2[2];
  if (param_2[1] != 0) {
    FUN_00e7cee0(param_2[1] + 0x28,plVar14);
    lVar11 = *plVar20;
    plVar14[4] = (long)plVar20;
    plVar14[3] = lVar11;
    *(long **)(lVar11 + 8) = plVar14 + 3;
    *plVar20 = (long)(plVar14 + 3);
  }
  FUN_00f115ec(plVar14,local_30,1);
  ppuVar17 = (undefined8 **)*param_2;
  if (ppuVar17 != (undefined8 **)0x0) {
    ppuVar2 = (undefined8 **)(plVar14 + 6);
    local_18 = ppuVar17;
    FUN_00ef4498(&local_18,ppuVar17,2);
    if ((undefined8 ***)ppuVar2 == &local_18) {
      if (local_18 != (undefined8 **)0x0) {
        FUN_00ef1b74(&local_18);
      }
    }
    else {
      if (plVar14[6] != 0) {
        FUN_00ef1b74(ppuVar2);
      }
      plVar14[6] = (long)local_18;
      if (local_18 != (undefined8 **)0x0) {
        FUN_00ef4ba0(&local_18,local_18,ppuVar2);
      }
    }
  }
  lVar11 = FUN_00f0cba0(plVar13);
  if (*(char *)(lVar11 + 0x10) == '\0') {
    *(ushort *)((long)plVar14 + 0x12) =
         *(ushort *)((long)plVar14 + 0x12) & 3 | (*(ushort *)(lVar11 + 0x12) >> 4 & 0x3ff) << 2 |
         *(ushort *)((long)plVar14 + 0x12) & 0x8000;
    return plVar14;
  }
  return plVar14;
}


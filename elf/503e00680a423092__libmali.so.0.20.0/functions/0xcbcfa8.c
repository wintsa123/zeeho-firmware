// 功能：功能未能确认；检查条件 param_4[4] != 0。
// rea decompile_all
// name: FUN_00cbcfa8
// address: 0xcbcfa8
// body: available
// range: 0xcbcfa8-0xcbd4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cbcfa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                   undefined8 param_5,long *param_6)

{
  long lVar1;
  undefined8 **ppuVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 uVar13;
  long *plVar14;
  int iVar15;
  ulong uVar16;
  undefined8 **ppuVar17;
  long lVar18;
  byte bVar19;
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
  
  if ((*(byte *)(*param_6 + 0x4a) >> 4 & 3) == 0) {
    return (long *)0x0;
  }
  uVar8 = FUN_00e7d0b0(param_4[1]);
  lVar9 = *param_6;
  bVar19 = *(byte *)(lVar9 + 0x4a) >> 4 & 3;
  if (bVar19 == 0) {
    local_60 = 0;
    local_68 = 0;
  }
  else if (bVar19 == 3) {
    local_60 = DAT_013f79d0;
    local_68 = DAT_013f79c8;
  }
  else {
    uVar7 = *(uint *)(lVar9 + 0x80);
    lVar9 = *(long *)(lVar9 + 0x70);
    if (uVar7 == 0) {
LAB_00cbd494:
      lVar20 = lVar9 + (ulong)uVar7 * 0x10;
    }
    else {
      uVar16 = (ulong)(uVar7 - 1 & 0x2b12);
      lVar20 = lVar9 + uVar16 * 0x10;
      iVar15 = *(int *)(lVar9 + uVar16 * 0x10);
      if (iVar15 != 0x12a) {
        if (iVar15 != -1) {
          iVar15 = 1;
          do {
            uVar3 = (int)uVar16 + iVar15;
            iVar15 = iVar15 + 1;
            uVar16 = (ulong)(uVar3 & uVar7 - 1);
            lVar20 = lVar9 + uVar16 * 0x10;
            iVar5 = *(int *)(lVar9 + uVar16 * 0x10);
            if (iVar5 == 0x12a) goto LAB_00cbd03c;
          } while (iVar5 != -1);
        }
        goto LAB_00cbd494;
      }
    }
LAB_00cbd03c:
    local_60 = *(undefined8 *)(*(long *)(lVar20 + 8) + -0x18);
    local_68 = *(long *)(lVar20 + 8);
  }
  uVar10 = FUN_00e7ced4(param_4[1]);
  uVar11 = FUN_00f04f3c(param_4[3]);
  plVar12 = (long *)FUN_00f09ad4(param_4[3],0);
  uVar13 = FUN_00f09ad4(param_4[3],0);
  local_30 = FUN_00ea1af4(param_5,uVar10,0);
  uVar10 = local_60;
  lVar9 = local_68;
  local_1c = 3;
  local_20 = 3;
  local_40 = plVar12;
  local_38 = uVar13;
  local_28 = &local_18;
  local_18 = plVar12;
  uStack_10 = uVar13;
  local_8 = local_30;
  uVar11 = FUN_00f07558(uVar11,&local_18,3,0);
  local_40._0_5_ = (uint5)(uint)local_40;
  plVar12 = (long *)FUN_00efd52c(uVar8,lVar9,uVar10,uVar11,0,&local_40);
  if (local_28 != &local_18) {
    free(local_28);
  }
  lVar9 = FUN_00efd80c(uVar8,local_68,local_60);
  if (lVar9 != 0) {
    FUN_00cb7aa0(lVar9,param_6);
  }
  local_58 = FUN_00cbac7c(param_1,param_4);
  local_50 = FUN_00cbac7c(param_2,param_4);
  local_40 = &local_68;
  local_30 = CONCAT62(local_30._2_6_,0x105);
  lVar23 = param_4[7];
  lVar20 = param_4[6];
  lVar9 = lVar20 + lVar23 * 0x20;
  lVar22 = **(long **)(*plVar12 + 0x10);
  local_18 = (long *)CONCAT62(local_18._2_6_,0x101);
  local_48 = param_3;
  if (lVar9 == lVar20) {
    plVar14 = (long *)FUN_00f0bc48(0x48,4,(int)lVar23 << 4);
    plVar21 = plVar14 + -0xc;
    iVar15 = 4;
    uVar8 = **(undefined8 **)(lVar22 + 0x10);
  }
  else {
    iVar15 = 0;
    lVar18 = lVar20;
    do {
      lVar1 = lVar18 + 0x20;
      iVar15 = iVar15 + (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3);
      lVar18 = lVar1;
    } while (lVar9 != lVar1);
    plVar14 = (long *)FUN_00f0bc48(0x48,iVar15 + 4,(int)lVar23 << 4);
    uVar16 = 0;
    uVar8 = **(undefined8 **)(lVar22 + 0x10);
    lVar18 = lVar20;
    do {
      lVar1 = lVar18 + 0x20;
      uVar16 = (ulong)(uint)((int)uVar16 +
                            (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3));
      lVar18 = lVar1;
    } while (lVar9 != lVar1);
    iVar15 = 0;
    plVar21 = plVar14 + (uVar16 + 3) * -3 + -3;
    lVar18 = lVar20;
    do {
      lVar1 = lVar18 + 0x20;
      iVar15 = iVar15 + (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3);
      lVar18 = lVar1;
    } while (lVar9 != lVar1);
    iVar15 = iVar15 + 4;
    lVar9 = lVar20;
  }
  FUN_00ecda34(plVar14,uVar8,0x37,plVar21,iVar15,0);
  plVar14[7] = 0;
  FUN_00ed19b4(plVar14,lVar22,plVar12,&local_58,3,lVar9,lVar23,&local_28);
  bVar19 = *(byte *)(plVar14 + 2);
  if (bVar19 < 0x18) {
    if (bVar19 != 5) goto LAB_00cbd2dc;
    uVar7 = (uint)*(ushort *)((long)plVar14 + 0x12);
  }
  else {
    uVar7 = bVar19 - 0x18;
  }
  if (uVar7 != 0x35) {
    if ((0x34 < uVar7) && (uVar7 - 0x3c < 3)) goto LAB_00cbd2dc;
    cVar6 = *(char *)(*plVar14 + 8);
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(*plVar14 + 0x10) + 8);
    }
    if (5 < (byte)(cVar6 - 1U)) goto LAB_00cbd2dc;
  }
  uVar4 = *(undefined4 *)(param_4 + 5);
  if (param_4[4] != 0) {
    FUN_00efbf54(plVar14,3);
  }
  FUN_00ecdf6c(plVar14,uVar4);
LAB_00cbd2dc:
  plVar21 = (long *)param_4[2];
  if (param_4[1] != 0) {
    FUN_00e7cee0(param_4[1] + 0x28,plVar14);
    lVar9 = *plVar21;
    plVar14[4] = (long)plVar21;
    plVar14[3] = lVar9;
    *(long **)(lVar9 + 8) = plVar14 + 3;
    *plVar21 = (long)(plVar14 + 3);
  }
  FUN_00f115ec(plVar14,&local_40,1);
  ppuVar17 = (undefined8 **)*param_4;
  if (ppuVar17 != (undefined8 **)0x0) {
    ppuVar2 = (undefined8 **)(plVar14 + 6);
    local_28 = ppuVar17;
    FUN_00ef4498(&local_28,ppuVar17,2);
    if ((undefined8 ***)ppuVar2 == &local_28) {
      if (local_28 != (undefined8 **)0x0) {
        FUN_00ef1b74(&local_28);
      }
    }
    else {
      if (plVar14[6] != 0) {
        FUN_00ef1b74(ppuVar2);
      }
      plVar14[6] = (long)local_28;
      if (local_28 != (undefined8 **)0x0) {
        FUN_00ef4ba0(&local_28,local_28,ppuVar2);
      }
    }
  }
  lVar9 = FUN_00f0cba0(plVar12);
  if (*(char *)(lVar9 + 0x10) == '\0') {
    *(ushort *)((long)plVar14 + 0x12) =
         *(ushort *)((long)plVar14 + 0x12) & 3 | (*(ushort *)(lVar9 + 0x12) >> 4 & 0x3ff) << 2 |
         *(ushort *)((long)plVar14 + 0x12) & 0x8000;
    return plVar14;
  }
  return plVar14;
}


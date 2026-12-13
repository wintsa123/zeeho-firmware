// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00cbd910
// address: 0xcbd910
// body: available
// range: 0xcbd910-0xcbde03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cbd910(long *param_1,undefined8 *param_2,undefined1 *param_3,ulong param_4,
                   undefined8 *param_5,long *param_6)

{
  long lVar1;
  long **pplVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  int iVar12;
  ulong uVar13;
  undefined8 **ppuVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  long **local_90;
  undefined1 *local_80;
  ulong local_78;
  long *local_70;
  undefined8 *local_68;
  undefined1 **local_60;
  undefined8 local_58;
  undefined1 local_50;
  undefined1 local_4f;
  undefined8 **local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 **local_38;
  undefined8 uStack_30;
  undefined1 *local_28;
  uint local_20;
  uint local_1c;
  undefined1 auStack_18 [24];
  
  lVar15 = *param_1;
  local_1c = 0x14;
  puVar7 = auStack_18;
  local_20 = 0;
  local_80 = param_3;
  local_78 = param_4;
  local_28 = puVar7;
  if (*(char *)(lVar15 + 8) != '\x03') {
    if (param_4 < 0x15) {
      uVar13 = 0;
      if (param_4 != 0) goto LAB_00cbd97c;
    }
    else {
      FUN_00ffe354(&local_28,puVar7,param_4,1);
      puVar7 = local_28 + local_20;
LAB_00cbd97c:
      memcpy(puVar7,param_3,param_4);
      uVar13 = (ulong)local_20;
      lVar15 = *param_1;
    }
    local_20 = (uint)(uVar13 + param_4);
    uVar13 = uVar13 + param_4 & 0xffffffff;
    if (*(char *)(lVar15 + 8) == '\x02') {
      if (local_1c <= local_20) {
        FUN_00ffe354(&local_28,auStack_18,0,1);
        uVar13 = (ulong)local_20;
      }
      local_28[uVar13] = 0x66;
    }
    else {
      if (local_1c <= local_20) {
        FUN_00ffe354(&local_28,auStack_18,0,1);
        uVar13 = (ulong)local_20;
      }
      local_28[uVar13] = 0x6c;
    }
    local_20 = local_20 + 1;
    local_78 = (ulong)local_20;
    local_80 = local_28;
  }
  uVar8 = FUN_00e7d0b0(param_5[1]);
  uVar13 = local_78;
  puVar7 = local_80;
  local_58 = *param_2;
  local_60 = (undefined1 **)*param_1;
  local_3c = 2;
  local_40 = 2;
  local_48 = &local_38;
  local_38 = local_60;
  uStack_30 = local_58;
  uVar9 = FUN_00f07558(local_60,&local_38,2,0);
  local_60._0_5_ = (uint5)(uint)local_60;
  plVar10 = (long *)FUN_00efd52c(uVar8,puVar7,uVar13,uVar9,0,&local_60);
  if ((undefined1 ***)local_48 != &local_38) {
    free(local_48);
  }
  local_60 = &local_80;
  local_4f = 1;
  local_50 = 5;
  lVar19 = param_5[7];
  lVar17 = param_5[6];
  lVar15 = lVar17 + lVar19 * 0x20;
  lVar20 = **(long **)(*plVar10 + 0x10);
  local_38 = (undefined1 **)CONCAT62(local_38._2_6_,0x101);
  local_70 = param_1;
  local_68 = param_2;
  if (lVar15 == lVar17) {
    plVar11 = (long *)FUN_00f0bc48(0x48,3,(int)lVar19 << 4);
    plVar18 = plVar11 + -9;
    iVar12 = 3;
    uVar8 = **(undefined8 **)(lVar20 + 0x10);
  }
  else {
    iVar12 = 0;
    lVar16 = lVar17;
    do {
      lVar1 = lVar16 + 0x20;
      iVar12 = iVar12 + (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3);
      lVar16 = lVar1;
    } while (lVar15 != lVar1);
    plVar11 = (long *)FUN_00f0bc48(0x48,iVar12 + 3,(int)lVar19 << 4);
    uVar13 = 0;
    uVar8 = **(undefined8 **)(lVar20 + 0x10);
    lVar16 = lVar17;
    do {
      lVar1 = lVar16 + 0x20;
      uVar13 = (ulong)(uint)((int)uVar13 +
                            (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3));
      lVar16 = lVar1;
    } while (lVar15 != lVar1);
    iVar12 = 0;
    plVar18 = plVar11 + (uVar13 + 2) * -3 + -3;
    lVar16 = lVar17;
    do {
      lVar1 = lVar16 + 0x20;
      iVar12 = iVar12 + (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3);
      lVar16 = lVar1;
    } while (lVar15 != lVar1);
    iVar12 = iVar12 + 3;
    lVar15 = lVar17;
  }
  local_90 = &local_70;
  FUN_00ecda34(plVar11,uVar8,0x37,plVar18,iVar12,0);
  plVar11[7] = 0;
  FUN_00ed19b4(plVar11,lVar20,plVar10,local_90,2,lVar15,lVar19,&local_48);
  bVar4 = *(byte *)(plVar11 + 2);
  if (bVar4 < 0x18) {
    if (bVar4 != 5) goto LAB_00cbdbdc;
    uVar6 = (uint)*(ushort *)((long)plVar11 + 0x12);
  }
  else {
    uVar6 = bVar4 - 0x18;
  }
  if (uVar6 != 0x35) {
    if ((0x34 < uVar6) && (uVar6 - 0x3c < 3)) goto LAB_00cbdbdc;
    cVar5 = *(char *)(*plVar11 + 8);
    if (cVar5 == '\x10') {
      cVar5 = *(char *)(**(long **)(*plVar11 + 0x10) + 8);
    }
    if (5 < (byte)(cVar5 - 1U)) goto LAB_00cbdbdc;
  }
  uVar3 = *(undefined4 *)(param_5 + 5);
  if (param_5[4] != 0) {
    FUN_00efbf54(plVar11,3);
  }
  FUN_00ecdf6c(plVar11,uVar3);
LAB_00cbdbdc:
  plVar18 = (long *)param_5[2];
  if (param_5[1] != 0) {
    FUN_00e7cee0(param_5[1] + 0x28,plVar11);
    lVar15 = *plVar18;
    plVar11[4] = (long)plVar18;
    plVar11[3] = lVar15;
    *(long **)(lVar15 + 8) = plVar11 + 3;
    *plVar18 = (long)(plVar11 + 3);
  }
  FUN_00f115ec(plVar11,&local_60,1);
  ppuVar14 = (undefined8 **)*param_5;
  if (ppuVar14 != (undefined8 **)0x0) {
    pplVar2 = (long **)(plVar11 + 6);
    local_48 = ppuVar14;
    FUN_00ef4498(&local_48,ppuVar14,2);
    if ((undefined8 ***)pplVar2 == &local_48) {
      if (local_48 != (undefined8 **)0x0) {
        FUN_00ef1b74(&local_48);
      }
    }
    else {
      if (plVar11[6] != 0) {
        FUN_00ef1b74(pplVar2);
      }
      plVar11[6] = (long)local_48;
      if (local_48 != (undefined8 **)0x0) {
        FUN_00ef4ba0(&local_48,local_48,pplVar2);
      }
    }
  }
  plVar11[7] = *param_6;
  lVar15 = FUN_00f0cba0(plVar10);
  if (*(char *)(lVar15 + 0x10) == '\0') {
    *(ushort *)((long)plVar11 + 0x12) =
         *(ushort *)((long)plVar11 + 0x12) & 3 | (*(ushort *)(lVar15 + 0x12) >> 4 & 0x3ff) << 2 |
         *(ushort *)((long)plVar11 + 0x12) & 0x8000;
  }
  if (local_28 != auStack_18) {
    free(local_28);
  }
  return plVar11;
}


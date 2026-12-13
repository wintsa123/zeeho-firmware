// 功能：功能未能确认；可见将 0 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0073e5b0
// address: 0x73e5b0
// body: available
// range: 0x73e5b0-0x73ebc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0073e5b0(long *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                   undefined8 param_5,undefined8 param_6,ulong param_7,uint param_8,uint param_9,
                   uint param_10,uint param_11,uint param_12,uint param_13,byte param_14,
                   uint param_15,uint param_16,byte param_17,uint param_18,byte param_19)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  undefined8 local_88;
  undefined8 local_80;
  long local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  undefined8 *local_60;
  uint local_58;
  uint local_54;
  undefined8 local_50 [10];
  
  puVar18 = param_3 + 2;
  local_58 = 0;
  local_54 = 10;
  puVar14 = param_3;
  local_60 = local_50;
  while( true ) {
    if (local_58 < local_54) {
      local_60[local_58] = *puVar14;
    }
    else {
      FUN_00ffe354(&local_60,local_50,0,8);
      local_60[local_58] = *puVar14;
      param_7 = param_7 & 0xffffffff;
    }
    local_58 = local_58 + 1;
    if (puVar14 + 1 == puVar18) break;
    puVar14 = puVar14 + 1;
  }
  if (param_16 == 0xffffffff) {
    uVar20 = 0x400;
  }
  else {
    uVar20 = (ulong)param_16 << 6;
  }
  uVar11 = (ulong)param_15;
  if (param_15 == 0xffffffff) {
    uVar11 = 0x10;
  }
  uVar11 = uVar11 | uVar20 | ((((((((param_7 & 0xfffffff7) << 0xc | (ulong)param_8 << 0xf) &
                                   0xfffffffffffeffff | (ulong)param_9 << 0x10) & 0xfffffffffffdffff
                                 | (ulong)param_10 << 0x11) & 0xfffffffffff3ffff |
                                (ulong)param_11 << 0x12) & 0xffffffffff8fffff |
                               (ulong)param_12 << 0x14) & 0xfffffffff0ffffff |
                              (ulong)param_13 << 0x18) & 0xffffffffefffffff |
                             (ulong)param_14 << 0x1c) & 0xffffffff9fffffff | (ulong)param_17 << 0x1e
  ;
  uVar20 = (uVar11 & 0xfffffffe7fffffff | (ulong)param_18 << 0x1f) & 0xfffffffdffffffff |
           (ulong)param_19 << 0x21;
  uVar6 = FUN_00f04f48(*param_2);
  local_78[0] = FUN_00e9566c(uVar6,uVar20,0);
  if (local_54 <= local_58) {
    FUN_00ffe354(&local_60,local_50,0,8);
  }
  local_60[local_58] = local_78[0];
  lVar15 = (long)param_3 + (param_4 * 8 - (long)puVar18) >> 3;
  local_58 = local_58 + 1;
  if (0 < lVar15) {
    do {
      while (local_54 <= local_58) {
        FUN_00ffe354(&local_60,local_50,0,8);
        puVar14 = puVar18 + 1;
        local_60[local_58] = *puVar18;
        local_58 = local_58 + 1;
        puVar18 = puVar14;
        if (puVar14 == param_3 + lVar15 + 2) goto LAB_0073e84c;
      }
      puVar14 = puVar18 + 1;
      local_60[local_58] = *puVar18;
      local_58 = local_58 + 1;
      puVar18 = puVar14;
    } while (puVar14 != param_3 + lVar15 + 2);
  }
LAB_0073e84c:
  uVar11 = (uVar11 & 0x7000) >> 0xc;
  if (uVar11 == 5) {
    uVar10 = 0x658;
  }
  else {
    uVar10 = 0x657;
    if ((uVar11 == 7) && (uVar10 = 0x657, ((uint)(uVar20 >> 0x14) & 5) == 5)) {
      uVar10 = 0x658;
    }
  }
  local_80 = *(undefined8 *)*local_60;
  local_88 = param_6;
  lVar7 = FUN_00ec6cdc(param_2,uVar10,&local_88,2);
  uVar5 = local_58;
  puVar18 = local_60;
  lVar17 = param_1[7];
  lVar21 = param_1[6];
  lVar4 = param_1[5];
  *(undefined4 *)(param_1 + 5) = 0;
  lVar15 = lVar21 + lVar17 * 0x20;
  uVar20 = (ulong)local_58;
  lVar19 = *(long *)(lVar7 + 0x18);
  local_68 = 1;
  local_67 = 1;
  if (lVar15 == lVar21) {
    plVar8 = (long *)FUN_00f0bc48(0x48,local_58 + 1,(int)lVar17 << 4);
    iVar9 = 0;
    uVar6 = **(undefined8 **)(lVar19 + 0x10);
    plVar16 = plVar8 + (ulong)uVar5 * -3 + -3;
    lVar21 = lVar15;
  }
  else {
    iVar9 = 0;
    lVar12 = lVar21;
    do {
      lVar1 = lVar12 + 0x20;
      iVar9 = iVar9 + (int)(*(long *)(lVar12 + 0x10) - *(long *)(lVar12 + 8) >> 3);
      lVar12 = lVar1;
    } while (lVar15 != lVar1);
    plVar8 = (long *)FUN_00f0bc48(0x48,local_58 + 1 + iVar9,(int)lVar17 << 4);
    uVar13 = 0;
    uVar6 = **(undefined8 **)(lVar19 + 0x10);
    lVar12 = lVar21;
    do {
      lVar1 = lVar12 + 0x20;
      uVar13 = uVar13 + (int)(*(long *)(lVar12 + 0x10) - *(long *)(lVar12 + 8) >> 3);
      lVar12 = lVar1;
    } while (lVar15 != lVar1);
    iVar9 = 0;
    plVar16 = plVar8 + (uVar20 + uVar13) * -3 + -3;
    lVar12 = lVar21;
    do {
      lVar1 = lVar12 + 0x20;
      iVar9 = iVar9 + (int)(*(long *)(lVar12 + 0x10) - *(long *)(lVar12 + 8) >> 3);
      lVar12 = lVar1;
    } while (lVar15 != lVar1);
  }
  FUN_00ecda34(plVar8,uVar6,0x37,plVar16,uVar5 + 1 + iVar9,0);
  plVar8[7] = 0;
  FUN_00ed19b4(plVar8,lVar19,lVar7,puVar18,uVar20,lVar21,lVar17,local_78);
  bVar2 = *(byte *)(plVar8 + 2);
  if (bVar2 < 0x18) {
    if (bVar2 != 5) goto LAB_0073e9f4;
    uVar5 = (uint)*(ushort *)((long)plVar8 + 0x12);
  }
  else {
    uVar5 = bVar2 - 0x18;
  }
  if (uVar5 != 0x35) {
    if ((0x34 < uVar5) && (uVar5 - 0x3c < 3)) goto LAB_0073e9f4;
    cVar3 = *(char *)(*plVar8 + 8);
    if (cVar3 == '\x10') {
      cVar3 = *(char *)(**(long **)(*plVar8 + 0x10) + 8);
    }
    if (5 < (byte)(cVar3 - 1U)) goto LAB_0073e9f4;
  }
  lVar15 = param_1[5];
  if (param_1[4] != 0) {
    FUN_00efbf54(plVar8,3);
  }
  FUN_00ecdf6c(plVar8,(int)lVar15);
LAB_0073e9f4:
  plVar16 = (long *)param_1[2];
  if (param_1[1] != 0) {
    FUN_00e7cee0(param_1[1] + 0x28,plVar8);
    lVar15 = *plVar16;
    plVar8[4] = (long)plVar16;
    plVar8[3] = lVar15;
    *(long **)(lVar15 + 8) = plVar8 + 3;
    *plVar16 = (long)(plVar8 + 3);
  }
  FUN_00f115ec(plVar8,param_5,1);
  lVar15 = *param_1;
  if (lVar15 != 0) {
    plVar16 = plVar8 + 6;
    local_78[0] = lVar15;
    FUN_00ef4498(local_78,lVar15,2);
    if (plVar16 == local_78) {
      if (local_78[0] != 0) {
        FUN_00ef1b74(local_78);
      }
    }
    else {
      if (plVar8[6] != 0) {
        FUN_00ef1b74(plVar16);
      }
      plVar8[6] = local_78[0];
      if (local_78[0] != 0) {
        FUN_00ef4ba0(local_78,local_78[0],plVar16);
      }
    }
  }
  *(int *)(param_1 + 5) = (int)lVar4;
  if (local_60 != local_50) {
    free(local_60);
  }
  return plVar8;
}


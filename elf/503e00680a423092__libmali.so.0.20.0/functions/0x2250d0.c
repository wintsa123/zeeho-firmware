// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_002250d0
// address: 0x2250d0
// body: available
// range: 0x2250d0-0x2258f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002250d0(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,ulong *param_5
            ,undefined8 param_6)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *local_f8;
  uint local_f0;
  void *local_e8;
  uint local_e0;
  undefined8 *local_d8;
  uint local_d0;
  undefined1 local_c8;
  undefined1 local_c7;
  undefined8 *local_c0;
  uint local_b8;
  undefined1 local_b0;
  undefined1 local_af;
  undefined8 *local_a8;
  uint local_a0;
  undefined1 local_98;
  undefined1 local_97;
  undefined8 *local_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  FUN_00fda678(&local_90,param_5,6);
  FUN_007c43d0(param_5,&local_90);
  if ((0x40 < (uint)local_88) && (local_90 != (undefined8 *)0x0)) {
    operator_delete__(local_90);
  }
  FUN_00fda678(&local_90,param_4,6);
  FUN_007c43d0(param_4,&local_90);
  if ((0x40 < (uint)local_88) && (local_90 != (undefined8 *)0x0)) {
    operator_delete__(local_90);
  }
  if ((uint)param_5[1] < 0x41) {
    uVar14 = *param_5;
  }
  else {
    uVar14 = *(ulong *)*param_5;
  }
  uVar11 = 0x40;
  cVar3 = FUN_007c4698(param_4,0);
  if (cVar3 == '\0') {
    if (*(uint *)(param_4 + 1) < 0x41) {
      uVar11 = (uint)*param_4;
    }
    else {
      uVar11 = (uint)*(undefined8 *)*param_4;
    }
  }
  if (0x40 < uVar11 + (uint)uVar14) {
    uVar4 = FUN_00e939c8(*param_1);
    return uVar4;
  }
  if (((uVar11 | (uint)uVar14) & 7) == 0) {
    puVar9 = (undefined8 *)((uVar14 & 0xffffffff) >> 3);
    FUN_00f0e9b0(param_1);
    uVar4 = FUN_00f04f24();
    FUN_00f0e9b0(param_1);
    uVar5 = FUN_00f04f3c();
    uVar4 = FUN_00f08c08(uVar4,0x10);
    local_90 = &local_80;
    local_88 = 0x1000000000;
    for (puVar15 = (undefined8 *)0x0; puVar15 != puVar9; puVar15 = (undefined8 *)((long)puVar15 + 1)
        ) {
      local_a0 = 0x20;
      local_a8 = puVar15;
      FUN_00620e88(&local_a8);
      local_c0 = (undefined8 *)FUN_00e9a98c(uVar5,&local_a8);
      FUN_003c24e0(&local_90,&local_c0);
      if ((0x40 < local_a0) && (local_a8 != (undefined8 *)0x0)) {
        operator_delete__(local_a8);
      }
    }
    for (puVar15 = (undefined8 *)&DAT_00000010;
        puVar15 != (undefined8 *)((ulong)(uVar11 >> 3) + 0x10);
        puVar15 = (undefined8 *)((long)puVar15 + 1)) {
      local_a0 = 0x20;
      local_a8 = puVar15;
      FUN_00620e88(&local_a8);
      local_c0 = (undefined8 *)FUN_00e9a98c(uVar5,&local_a8);
      FUN_003c24e0(&local_90,&local_c0);
      if ((0x40 < local_a0) && (local_a8 != (undefined8 *)0x0)) {
        operator_delete__(local_a8);
      }
    }
    iVar13 = (uVar11 >> 3) + (int)puVar9;
    puVar15 = (undefined8 *)(long)iVar13;
    puVar9 = (undefined8 *)((ulong)(8 - iVar13) + (long)puVar15);
    for (; puVar15 != puVar9; puVar15 = (undefined8 *)((long)puVar15 + 1)) {
      local_a0 = 0x20;
      local_a8 = puVar15;
      FUN_00620e88(&local_a8);
      local_c0 = (undefined8 *)FUN_00e9a98c(uVar5,&local_a8);
      FUN_003c24e0(&local_90,&local_c0);
      if ((0x40 < local_a0) && (local_a8 != (undefined8 *)0x0)) {
        operator_delete__(local_a8);
      }
    }
    iVar13 = 8;
    do {
      local_a8 = (undefined8 *)FUN_00e939c8(uVar5);
      FUN_003c24e0(&local_90,&local_a8);
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    local_c8 = 1;
    local_c7 = 1;
    uVar5 = FUN_00c14c30(param_6,0x30,param_2,uVar4,&local_d8);
    local_b0 = 1;
    local_af = 1;
    uVar4 = FUN_00c14c30(param_6,0x30,param_3,uVar4,&local_c0);
    uVar6 = FUN_00e98150(local_90,local_88 & 0xffffffff);
    local_98 = 1;
    local_97 = 1;
    uVar4 = FUN_00c3c6f0(param_6,uVar5,uVar4,uVar6,&local_a8);
    local_98 = 1;
    local_97 = 1;
    uVar4 = FUN_00c14c30(param_6,0x30,uVar4,*param_1,&local_a8);
    if (local_90 == &local_80) {
      return uVar4;
    }
    free(local_90);
    return uVar4;
  }
  puVar15 = param_2;
  if (0x10 < *(byte *)(param_2 + 2)) {
    puVar15 = (undefined8 *)0x0;
  }
  if (*(byte *)(param_3 + 0x10) < 0x11) {
    lVar7 = 0;
    lVar10 = param_3;
    if (puVar15 != (undefined8 *)0x0) goto LAB_00225484;
  }
  else {
    if (puVar15 == (undefined8 *)0x0) {
      lVar7 = 0;
      lVar12 = 0;
      goto LAB_002254dc;
    }
    lVar10 = 0;
LAB_00225484:
    lVar7 = FUN_00e98888(puVar15,0);
    if ((lVar7 != 0) && (*(char *)(lVar7 + 0x10) != '\r')) {
      lVar7 = 0;
    }
    lVar12 = 0;
    if (lVar10 == 0) goto LAB_002254dc;
  }
  lVar12 = FUN_00e98888(lVar10,0);
  if ((lVar12 != 0) && (*(char *)(lVar12 + 0x10) != '\r')) {
    lVar12 = 0;
  }
LAB_002254dc:
  if ((lVar12 == 0) || (lVar7 == 0)) {
    lVar7 = param_1[-3];
    if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x2258d4);
      (*pcVar2)();
    }
    uVar4 = 0;
    if (*(int *)(lVar7 + 0x24) == 0x1b2c) {
      FUN_00f0e9b0(param_1);
      uVar4 = FUN_00f04f24();
      uVar5 = FUN_00e985c8(uVar4,uVar11,0);
      local_78 = FUN_00e985c8(uVar4,uVar14 & 0xffffffff,0);
      local_90 = param_2;
      local_88 = param_3;
      local_80 = uVar5;
      uVar4 = FUN_00ecdb60(param_1);
      plVar8 = (long *)FUN_00ec6cdc(uVar4,0x1b2d,0,0);
      local_98 = 1;
      local_97 = 1;
      uVar4 = FUN_00c3f134(param_6,**(undefined8 **)(*plVar8 + 0x10),plVar8,&local_90,4,&local_a8,0)
      ;
    }
  }
  else {
    local_f0 = *(uint *)(lVar7 + 0x20);
    if (local_f0 < 0x41) {
      local_f8 = *(undefined8 **)(lVar7 + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_f8);
    }
    local_e0 = *(uint *)(lVar12 + 0x20);
    if (local_e0 < 0x41) {
      local_e8 = *(void **)(lVar12 + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_e8);
    }
    FUN_007c4284(&local_90,0x40,uVar11);
    FUN_007c45bc(&local_d8,&local_90,uVar14 & 0xffffffff);
    if ((0x40 < (uint)local_88) && (local_90 != (undefined8 *)0x0)) {
      operator_delete__(local_90);
    }
    local_b8 = local_d0;
    if (local_d0 < 0x41) {
      local_c0 = local_d8;
    }
    else {
      FUN_00fd8bd8(&local_c0,&local_d8);
    }
    if (local_b8 < 0x41) {
      local_c0 = (undefined8 *)~(ulong)local_c0;
      FUN_00620e88(&local_c0);
    }
    else {
      FUN_00fd9788(&local_c0);
    }
    uVar1 = local_b8;
    local_a0 = local_b8;
    local_a8 = local_c0;
    local_b8 = 0;
    if (uVar1 < 0x41) {
      local_a8 = (undefined8 *)((ulong)local_c0 & (ulong)local_f8);
    }
    else {
      FUN_00fd925c(&local_a8,&local_f8);
    }
    local_88 = CONCAT44(local_88._4_4_,local_a0);
    local_90 = local_a8;
    local_a0 = 0;
    FUN_007c43d0(&local_f8,&local_90);
    if ((0x40 < (uint)local_88) && (local_90 != (undefined8 *)0x0)) {
      operator_delete__(local_90);
    }
    if ((0x40 < local_a0) && (local_a8 != (undefined8 *)0x0)) {
      operator_delete__(local_a8);
    }
    if ((0x40 < local_b8) && (local_c0 != (undefined8 *)0x0)) {
      operator_delete__(local_c0);
    }
    FUN_00fda678(&local_c0,&local_e8,uVar11);
    FUN_00fda678(&local_a8,&local_c0,0x40);
    FUN_007c45bc(&local_90,&local_a8,uVar14 & 0xffffffff);
    FUN_007c43d0(&local_e8,&local_90);
    if ((0x40 < (uint)local_88) && (local_90 != (undefined8 *)0x0)) {
      operator_delete__(local_90);
    }
    if ((0x40 < local_a0) && (local_a8 != (undefined8 *)0x0)) {
      operator_delete__(local_a8);
    }
    if ((0x40 < local_b8) && (local_c0 != (undefined8 *)0x0)) {
      operator_delete__(local_c0);
    }
    local_88 = CONCAT44(local_88._4_4_,local_f0);
    if (local_f0 < 0x41) {
      local_90 = local_f8;
    }
    else {
      FUN_00fd8bd8(&local_90,&local_f8);
    }
    if ((uint)local_88 < 0x41) {
      local_90 = (undefined8 *)((ulong)local_90 | (ulong)local_e8);
    }
    else {
      FUN_00fd9360(&local_90,&local_e8);
    }
    puVar15 = local_90;
    uVar11 = (uint)local_88;
    FUN_00f0e9b0(param_1);
    uVar4 = FUN_00f04f48();
    puVar9 = puVar15;
    if (0x40 < uVar11) {
      puVar9 = (undefined8 *)*puVar15;
    }
    local_90 = (undefined8 *)FUN_00e985c8(uVar4,puVar9,0);
    local_88 = FUN_00e939c8(uVar4);
    uVar4 = FUN_00e98150(&local_90,2);
    if ((0x40 < uVar11) && (puVar15 != (undefined8 *)0x0)) {
      operator_delete__(puVar15);
    }
    if ((0x40 < local_d0) && (local_d8 != (undefined8 *)0x0)) {
      operator_delete__(local_d8);
    }
    if ((0x40 < local_e0) && (local_e8 != (void *)0x0)) {
      operator_delete__(local_e8);
    }
    if ((0x40 < local_f0) && (local_f8 != (undefined8 *)0x0)) {
      operator_delete__(local_f8);
    }
  }
  return uVar4;
}


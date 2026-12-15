// 功能：功能未能确认；通过 *plVar6 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00bdd8b8
// address: 0xbdd8b8
// body: available
// range: 0xbdd8b8-0xbddf5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00bdd8b8(long param_1,long param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  long local_540;
  undefined8 local_538;
  undefined1 auStack_528 [48];
  undefined8 local_4f8;
  undefined1 *local_4f0;
  uint local_4e8;
  undefined4 local_4e4;
  undefined1 auStack_4e0 [384];
  undefined1 *local_360;
  undefined1 *local_358;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined1 auStack_340 [64];
  undefined1 *local_300;
  int local_2f8;
  undefined4 local_2f4;
  undefined1 auStack_2f0 [64];
  undefined1 auStack_2b0 [8];
  undefined4 local_2a8 [2];
  long local_2a0;
  undefined4 *local_298;
  undefined4 *local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined1 *local_278;
  uint local_270;
  undefined4 local_26c;
  undefined1 auStack_268 [384];
  void *local_e8;
  void *local_e0;
  undefined1 auStack_c8 [64];
  undefined1 *local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [64];
  undefined1 auStack_38 [8];
  undefined4 local_30 [2];
  long local_28;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined8 local_10;
  char local_8;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  uVar13 = *(undefined8 *)(**(long **)(param_2 + 0x20) + 0x38);
  if (*(code **)*puVar5 == (code *)&LAB_005ce910) {
    puVar11 = (undefined8 *)puVar5[1];
    if (puVar11 == (undefined8 *)puVar5[2]) goto LAB_00bdd950;
    if ((undefined *)*puVar11 != &DAT_013f5430) {
      do {
        puVar11 = puVar11 + 2;
        if ((undefined8 *)puVar5[2] == puVar11) goto LAB_00bdd950;
      } while ((undefined *)*puVar11 != &DAT_013f5430);
    }
    plVar6 = (long *)puVar11[1];
  }
  else {
    plVar6 = (long *)(**(code **)*puVar5)(puVar5,&DAT_013f5430);
  }
  lVar7 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013f5430);
  puVar5 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar5 == (code *)&LAB_005ce910) {
    puVar11 = (undefined8 *)puVar5[1];
    if (puVar11 == (undefined8 *)puVar5[2]) goto LAB_00bdd950;
    if ((undefined *)*puVar11 != &DAT_013f8538) {
      do {
        puVar11 = puVar11 + 2;
        if ((undefined8 *)puVar5[2] == puVar11) goto LAB_00bdd950;
      } while ((undefined *)*puVar11 != &DAT_013f8538);
    }
    plVar6 = (long *)puVar11[1];
  }
  else {
    plVar6 = (long *)(**(code **)*puVar5)(puVar5,&DAT_013f8538);
  }
  uVar8 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013f8538);
  uVar8 = FUN_00e3bbdc(uVar8,uVar13);
  puVar5 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar5 == (code *)&LAB_005ce910) {
    puVar11 = (undefined8 *)puVar5[1];
    if (puVar11 == (undefined8 *)puVar5[2]) goto LAB_00bdd950;
    if ((undefined *)*puVar11 != &DAT_013f4310) {
      do {
        puVar11 = puVar11 + 2;
        if ((undefined8 *)puVar5[2] == puVar11) goto LAB_00bdd950;
      } while ((undefined *)*puVar11 != &DAT_013f4310);
    }
    plVar6 = (long *)puVar11[1];
  }
  else {
    plVar6 = (long *)(**(code **)*puVar5)(puVar5,&DAT_013f4310);
  }
  uVar9 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013f4310);
  uVar9 = FUN_00d43650(uVar9,uVar13);
  plVar6 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f8f70,1);
  if ((plVar6 == (long *)0x0) ||
     (local_540 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013f8f70), local_540 == 0)) {
    local_540 = 0;
  }
  else {
    local_540 = local_540 + 0x28;
  }
  plVar6 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f6040,1);
  if ((plVar6 == (long *)0x0) ||
     (lVar10 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013f6040), lVar10 == 0)) {
    local_538 = 0;
  }
  else {
    local_538 = *(undefined8 *)(lVar10 + 0x28);
  }
  FUN_00d974e4(auStack_528,param_1,uVar13);
  local_8 = '\0';
  puVar5 = (undefined8 *)0x0;
  if (DAT_013f5350 != '\0') {
    puVar5 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar5 == (code *)&LAB_005ce910) {
      puVar11 = (undefined8 *)puVar5[1];
      if (puVar11 == (undefined8 *)puVar5[2]) {
LAB_00bdd950:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xbdd95c);
        (*pcVar3)();
      }
      if ((undefined *)*puVar11 != &DAT_013f55c9) {
        do {
          puVar11 = puVar11 + 2;
          if ((undefined8 *)puVar5[2] == puVar11) goto LAB_00bdd950;
        } while ((undefined *)*puVar11 != &DAT_013f55c9);
      }
      plVar6 = (long *)puVar11[1];
    }
    else {
      plVar6 = (long *)(**(code **)*puVar5)(puVar5,&DAT_013f55c9);
    }
    puVar5 = &local_280;
    lVar10 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013f55c9);
    local_4f8 = *(undefined8 *)(lVar10 + 0x28);
    local_360 = auStack_340;
    local_4f0 = auStack_4e0;
    local_300 = auStack_2f0;
    local_4e8 = 0;
    local_4e4 = 0x10;
    local_350 = 8;
    local_34c = 0;
    local_348 = 0;
    local_2f8 = 0;
    local_2f4 = 8;
    local_2a8[0] = 0;
    local_2a0 = 0;
    local_288 = 0;
    local_358 = local_360;
    local_298 = local_2a8;
    local_290 = local_2a8;
    local_280 = local_4f8;
    if (local_8 == '\0') {
      local_278 = auStack_268;
      local_270 = 0;
      local_26c = 0x10;
      FUN_00ffe140(&local_e8,auStack_c8,8,&local_360);
      local_88 = auStack_78;
      local_80 = 0;
      local_7c = 8;
      if (local_2f8 != 0) {
        FUN_00bdd624(&local_88,&local_300);
      }
      local_30[0] = 0;
      local_28 = 0;
      local_10 = 0;
      local_20 = local_30;
      local_18 = local_30;
      if (local_2a0 != 0) {
        local_18 = local_290;
        local_290 = local_2a8;
        local_28 = local_2a0;
        local_20 = local_298;
        *(undefined4 **)(local_2a0 + 8) = local_30;
        local_2a0 = 0;
        local_10 = local_288;
        local_288 = 0;
        local_298 = local_290;
      }
      local_8 = '\x01';
    }
    else {
      FUN_00bdd0b4(&local_278,&local_4f0);
      FUN_00ffe2c0(&local_e8,8,&local_360);
      FUN_00bdd624(&local_88,&local_300);
      FUN_00bdcd84(auStack_38,local_28);
      local_28 = 0;
      local_10 = 0;
      local_20 = local_30;
      local_18 = local_30;
      if (local_2a0 != 0) {
        local_28 = local_2a0;
        local_20 = local_298;
        local_18 = local_290;
        *(undefined4 **)(local_2a0 + 8) = local_30;
        local_2a0 = 0;
        local_10 = local_288;
        local_288 = 0;
        local_298 = local_2a8;
        local_290 = local_2a8;
      }
    }
    FUN_00bdcd84(auStack_2b0,0);
    if (local_300 != auStack_2f0) {
      free(local_300);
    }
    if (local_360 != local_358) {
      free(local_358);
    }
    puVar2 = local_4f0;
    puVar1 = local_4f0 + (ulong)local_4e8 * 0x18;
    while (puVar2 != puVar1) {
      puVar12 = puVar1 + -0x18;
      lVar10 = *(long *)(puVar1 + -8);
      puVar1 = puVar12;
      if ((lVar10 != 0 && lVar10 != -8) && (lVar10 != -0x10)) {
        FUN_00f0f6e0(puVar12);
      }
    }
    if (local_4f0 != auStack_4e0) {
      free(local_4f0);
    }
    if (local_8 == '\0') {
      puVar5 = (undefined8 *)0x0;
    }
  }
  uVar4 = FUN_00cdf54c(param_2,lVar7 + 0x28,uVar8,uVar9,local_540,local_538,puVar5,auStack_528,0,
                       *(undefined4 *)(param_1 + 0x28),0);
  if (local_8 != '\0') {
    FUN_00bdcd84(auStack_38,local_28);
    if (local_88 != auStack_78) {
      free(local_88);
    }
    if (local_e8 != local_e0) {
      free(local_e0);
    }
    puVar2 = local_278;
    puVar1 = local_278 + (ulong)local_270 * 0x18;
    while (puVar2 != puVar1) {
      puVar12 = puVar1 + -0x18;
      lVar7 = *(long *)(puVar1 + -8);
      puVar1 = puVar12;
      if ((lVar7 != 0 && lVar7 != -8) && (lVar7 != -0x10)) {
        FUN_00f0f6e0(puVar12);
      }
    }
    if (local_278 != auStack_268) {
      free(local_278);
    }
  }
  return uVar4;
}


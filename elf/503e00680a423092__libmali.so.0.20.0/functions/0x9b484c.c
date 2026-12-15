// 功能：功能未能确认；通过 *plVar4 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_009b484c
// address: 0x9b484c
// body: available
// range: 0x9b484c-0x9b4c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_009b484c(long param_1,long param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined1 uVar10;
  undefined8 local_110;
  void *local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  void *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 *local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 auStack_b8 [16];
  void *local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  void *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 local_77;
  undefined1 local_76;
  undefined4 local_74;
  undefined8 local_48;
  undefined1 *local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [16];
  void *local_20;
  undefined4 local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar3[1];
    if (puVar9 == (undefined8 *)puVar3[2]) goto LAB_009b48c0;
    if ((undefined *)*puVar9 != &DAT_013eff40) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar3[2] == puVar9) goto LAB_009b48c0;
      } while ((undefined *)*puVar9 != &DAT_013eff40);
    }
    plVar4 = (long *)puVar9[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013eff40);
  }
  uVar10 = 0;
  lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013eff40);
  if ((*(byte *)(*(long *)(param_2 + 8) + 0x220) & 1) == 0) {
    uVar10 = *(undefined1 *)(lVar5 + 0x8a);
  }
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar3[1];
    if (puVar9 == (undefined8 *)puVar3[2]) goto LAB_009b48c0;
    if ((undefined *)*puVar9 != &DAT_013e9a22) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar3[2] == puVar9) goto LAB_009b48c0;
      } while ((undefined *)*puVar9 != &DAT_013e9a22);
    }
    plVar4 = (long *)puVar9[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013e9a22);
  }
  local_110 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013e9a22);
  local_f8 = 0;
  puVar3 = *(undefined8 **)(param_1 + 8);
  local_108 = (void *)0x0;
  local_100 = 0;
  local_fc = 0;
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar3[1];
    if (puVar9 == (undefined8 *)puVar3[2]) {
LAB_009b48c0:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x9b48cc);
      (*pcVar1)();
    }
    if ((undefined *)*puVar9 != &DAT_013eaa68) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar3[2] == puVar9) goto LAB_009b48c0;
      } while ((undefined *)*puVar9 != &DAT_013eaa68);
    }
    plVar4 = (long *)puVar9[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013eaa68);
  }
  local_8 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013eaa68);
  local_f0 = (void *)0x0;
  local_d8 = auStack_b8;
  local_40 = auStack_30;
  local_10 = &local_110;
  local_e8 = 0;
  local_e0 = 0;
  local_c8 = 2;
  local_c4 = 0;
  local_c0 = 0;
  local_98 = 0;
  local_a8 = (void *)0x0;
  local_a0 = 0;
  local_9c = 0;
  local_90 = (void *)0x0;
  local_88 = 0;
  local_80 = 0;
  local_76 = 1;
  local_48 = 0;
  local_38 = 0;
  local_34 = 8;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_74 = DAT_013e84f0;
  if (DAT_013e8380 == 1) {
    local_77 = 1;
  }
  else {
    if (DAT_013e8380 == 2) {
      local_77 = 0;
      lVar5 = **(long **)(param_2 + 0x10);
      pcVar1 = *(code **)(lVar5 + 0x28);
      goto joined_r0x009b4ab8;
    }
    if (DAT_013e8380 == 0) {
      local_77 = uVar10;
    }
  }
  lVar5 = **(long **)(param_2 + 0x10);
  pcVar1 = *(code **)(lVar5 + 0x28);
joined_r0x009b4ab8:
  local_d0 = local_d8;
  if (pcVar1 == (code *)&LAB_005bb2fc) {
    uVar7 = 0;
    pcVar1 = *(code **)(lVar5 + 0x70);
  }
  else {
    uVar7 = (*pcVar1)();
    pcVar1 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  }
  uVar8 = 0;
  if (pcVar1 != (code *)&LAB_005bb30c) {
    uVar8 = (*pcVar1)();
  }
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013eb092,1);
  if (plVar4 == (long *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013eb092);
  }
  uVar2 = FUN_009b43a8(&local_f0,param_2,uVar7,uVar8,uVar6,0,0);
  free(local_20);
  if (local_40 != auStack_30) {
    free(local_40);
  }
  if (local_90 != (void *)0x0) {
    operator_delete(local_90);
  }
  operator_delete(local_a8);
  if (local_d8 != local_d0) {
    free(local_d0);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete(local_f0);
  }
  operator_delete(local_108);
  return uVar2;
}


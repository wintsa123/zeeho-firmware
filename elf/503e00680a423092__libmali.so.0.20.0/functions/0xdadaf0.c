// 功能：功能未能确认；通过 *plVar4 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00dadaf0
// address: 0xdadaf0
// body: available
// range: 0xdadaf0-0xdadf2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00dadaf0(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 local_70;
  long local_68;
  long local_60;
  undefined8 *local_58;
  undefined **local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar6 = (undefined8 *)puVar3[1];
    if (puVar6 == (undefined8 *)puVar3[2]) goto LAB_00dadb68;
    if ((undefined *)*puVar6 != &DAT_013f5430) {
      do {
        puVar6 = puVar6 + 2;
        if ((undefined8 *)puVar3[2] == puVar6) goto LAB_00dadb68;
      } while ((undefined *)*puVar6 != &DAT_013f5430);
    }
    plVar4 = (long *)puVar6[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013f5430);
  }
  lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f5430);
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar6 = (undefined8 *)puVar3[1];
    if (puVar6 == (undefined8 *)puVar3[2]) {
LAB_00dadb68:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xdadb74);
      (*pcVar2)();
    }
    if ((undefined *)*puVar6 != &DAT_013f8218) {
      do {
        puVar6 = puVar6 + 2;
        if ((undefined8 *)puVar3[2] == puVar6) goto LAB_00dadb68;
      } while ((undefined *)*puVar6 != &DAT_013f8218);
    }
    plVar4 = (long *)puVar6[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013f8218);
  }
  local_60 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f8218);
  local_60 = local_60 + 0xe8;
  local_70 = param_2;
  local_68 = lVar5 + 0x28;
  FUN_00dada48(&local_58,&local_70,&local_68);
  puVar3 = *(undefined8 **)(param_1 + 0x28);
  *(undefined8 **)(param_1 + 0x28) = local_58;
  local_58 = (undefined8 *)0x0;
  if (puVar3 != (undefined8 *)0x0) {
    if ((void *)puVar3[0x1b] != (void *)puVar3[0x1c]) {
      free((void *)puVar3[0x1c]);
    }
    if ((void *)puVar3[7] != (void *)puVar3[8]) {
      free((void *)puVar3[8]);
    }
    operator_delete((void *)puVar3[3]);
    if (*(int *)(puVar3 + 2) != 0) {
      local_48 = 2;
      local_50 = &PTR_LAB_013a5a90;
      local_20 = 2;
      local_28 = &PTR_LAB_013a5a90;
      local_40 = 0;
      local_30 = 0;
      local_18 = 0;
      local_8 = 0;
      local_38 = -8;
      local_10 = -0x10;
      puVar6 = (undefined8 *)*puVar3;
      puVar1 = puVar6 + (ulong)*(uint *)(puVar3 + 2) * 5;
      if (puVar6 != puVar1) {
        do {
          lVar5 = puVar6[3];
          *puVar6 = &PTR_LAB_01395280;
          if ((lVar5 != 0 && lVar5 != -8) && (lVar5 != -0x10)) {
            FUN_00f0f6e0(puVar6 + 1);
          }
          puVar6 = puVar6 + 5;
        } while (puVar1 != puVar6);
        local_28 = &PTR_LAB_01395280;
        if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
          FUN_00f0f6e0(&local_20);
        }
      }
      local_50 = &PTR_LAB_01395280;
      if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
        FUN_00f0f6e0(&local_48);
      }
    }
    operator_delete((void *)*puVar3);
    operator_delete(puVar3);
    puVar3 = local_58;
    if (local_58 != (undefined8 *)0x0) {
      if ((void *)local_58[0x1b] != (void *)local_58[0x1c]) {
        free((void *)local_58[0x1c]);
      }
      if ((void *)puVar3[7] != (void *)puVar3[8]) {
        free((void *)puVar3[8]);
      }
      operator_delete((void *)puVar3[3]);
      if (*(int *)(puVar3 + 2) != 0) {
        local_48 = 2;
        local_50 = &PTR_LAB_013a5a90;
        local_20 = 2;
        local_28 = &PTR_LAB_013a5a90;
        local_40 = 0;
        local_30 = 0;
        local_18 = 0;
        local_8 = 0;
        local_38 = -8;
        local_10 = -0x10;
        puVar6 = (undefined8 *)*puVar3;
        puVar1 = puVar6 + (ulong)*(uint *)(puVar3 + 2) * 5;
        if (puVar6 != puVar1) {
          do {
            lVar5 = puVar6[3];
            *puVar6 = &PTR_LAB_01395280;
            if ((lVar5 != 0 && lVar5 != -8) && (lVar5 != -0x10)) {
              FUN_00f0f6e0(puVar6 + 1);
            }
            puVar6 = puVar6 + 5;
          } while (puVar1 != puVar6);
          local_28 = &PTR_LAB_01395280;
          if ((local_10 != -8 && local_10 != -0x10) && (local_10 != 0)) {
            FUN_00f0f6e0(&local_20);
          }
        }
        local_50 = &PTR_LAB_01395280;
        if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
          FUN_00f0f6e0(&local_48);
        }
      }
      operator_delete((void *)*puVar3);
      operator_delete(puVar3);
    }
  }
  return 0;
}


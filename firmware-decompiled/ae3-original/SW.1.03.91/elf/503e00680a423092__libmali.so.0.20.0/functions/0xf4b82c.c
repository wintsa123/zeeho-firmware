// 功能：功能未能确认；函数体调用了 FUN_00f4ff44、FUN_00f5099c。
// rea decompile_all
// name: FUN_00f4b82c
// address: 0xf4b82c
// body: available
// range: 0xf4b82c-0xf4bb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f4b82c(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined8 local_40;
  char local_38 [32];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  uVar2 = FUN_00f4ff44();
  cVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),local_38);
  if (cVar1 == '\0') {
    lVar3 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (**(int **)(lVar3 + 8) == 0x19) {
      (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
      local_38[0x10] = '\0';
      local_38[0x11] = '\0';
      local_38[0x12] = '\0';
      local_38[0x13] = '\0';
      local_38[0x14] = '\0';
      local_38[0x15] = '\0';
      local_38[0x16] = '\0';
      local_38[0x17] = '\0';
      local_38[0x18] = '\0';
      local_38[0x19] = '\0';
      local_38[0x1a] = '\0';
      local_38[0x1b] = '\0';
      local_38[0x1c] = '\0';
      local_38[0x1d] = '\0';
      local_38[0x1e] = '\0';
      local_38[0x1f] = '\0';
      (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
      uVar4 = FUN_00f4ff44();
      cVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x90))
                        (*(long **)(param_1 + 8),local_38 + 0x10);
      if (cVar1 != '\0') goto LAB_00f4ba28;
      lVar3 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
      if (**(int **)(lVar3 + 8) == 0x19) {
        (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
        local_7 = 1;
        local_18[0] = "expected integer count in \'.cg_profile\' directive";
        local_8 = 3;
        cVar1 = FUN_00f5099c(*(undefined8 *)(param_1 + 8),&local_40,local_18);
        if (cVar1 != '\0') {
          return cVar1;
        }
        lVar3 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
        if (**(int **)(lVar3 + 8) == 9) {
          uVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
          local_7 = 1;
          local_8 = 5;
          local_18[0] = local_38;
          uVar5 = FUN_00f70f50(uVar5,local_18);
          uVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
          local_7 = 1;
          local_8 = 5;
          local_18[0] = local_38 + 0x10;
          uVar6 = FUN_00f70f50(uVar6,local_18);
          plVar7 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
          pcVar9 = *(code **)(*plVar7 + 0x3e0);
          uVar8 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
          uVar2 = FUN_00f827e8(uVar5,0,uVar8,uVar2);
          uVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
          uVar4 = FUN_00f827e8(uVar6,0,uVar5,uVar4);
          (*pcVar9)(plVar7,uVar2,uVar4,local_40);
          return '\0';
        }
        local_7 = 1;
        local_8 = 3;
        local_18[0] = "unexpected token in directive";
        cVar1 = FUN_00f50948(*(undefined8 *)(param_1 + 8),local_18,0,0);
        return cVar1;
      }
    }
    uVar2 = *(undefined8 *)(param_1 + 8);
    local_18[0] = "expected a comma";
  }
  else {
LAB_00f4ba28:
    uVar2 = *(undefined8 *)(param_1 + 8);
    local_18[0] = "expected identifier in directive";
  }
  local_7 = 1;
  local_8 = 3;
  cVar1 = FUN_00f50948(uVar2,local_18,0,0);
  return cVar1;
}


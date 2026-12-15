// 功能：功能未能确认；可见对 memchr 的调用。
// rea decompile_all
// name: FUN_00f4bf54
// address: 0xf4bf54
// body: available
// range: 0xf4bf54-0xf4c18f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f4bf54(long param_1)

{
  void *pvVar1;
  char cVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  long *plVar7;
  char local_38 [16];
  void *local_28;
  size_t local_20;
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
  cVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),local_38);
  if (cVar2 == '\0') {
    lVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (**(int **)(lVar4 + 8) == 0x19) {
      lVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
      uVar3 = *(undefined1 *)(lVar4 + 0x59);
      lVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
      *(undefined1 *)(lVar4 + 0x59) = 1;
      (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
      lVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
      *(undefined1 *)(lVar4 + 0x59) = uVar3;
      local_28 = (void *)0x0;
      local_20 = 0;
      cVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),&local_28);
      pvVar1 = local_28;
      if (cVar2 != '\0') {
        local_7 = 1;
        local_18[0] = "expected identifier in directive";
        local_8 = 3;
        uVar3 = FUN_00f50948(*(undefined8 *)(param_1 + 8),local_18,0,0);
        return uVar3;
      }
      if (((local_20 != 0) && (pvVar6 = memchr(local_28,0x40,local_20), pvVar6 != (void *)0x0)) &&
         ((long)pvVar6 - (long)pvVar1 != -1)) {
        (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
        local_7 = 1;
        local_8 = 5;
        local_18[0] = local_38;
        uVar5 = FUN_00f70f50();
        plVar7 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
        (**(code **)(*plVar7 + 0x160))(plVar7,local_28,local_20,uVar5);
        return 0;
      }
      uVar5 = *(undefined8 *)(param_1 + 8);
      local_18[0] = "expected a \'@\' in the name";
    }
    else {
      uVar5 = *(undefined8 *)(param_1 + 8);
      local_18[0] = "expected a comma";
    }
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 8);
    local_18[0] = "expected identifier in directive";
  }
  local_7 = 1;
  local_8 = 3;
  uVar3 = FUN_00f50948(uVar5,local_18,0,0);
  return uVar3;
}


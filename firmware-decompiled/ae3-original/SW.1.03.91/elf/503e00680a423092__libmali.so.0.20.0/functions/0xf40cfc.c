// 功能：功能未能确认；通过 *plVar3 + 0x148 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f40cfc
// address: 0xf40cfc
// body: available
// range: 0xf40cfc-0xf40ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f40cfc(long param_1)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong local_30 [3];
  ulong *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_30[1] = 0;
  local_30[2] = 0;
  cVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),local_30 + 1);
  if (cVar1 == '\0') {
    uVar4 = 0;
    local_30[0] = 0;
    lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (**(int **)(lVar2 + 8) == 0xc) {
      (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
      uVar4 = FUN_00f4ff44();
      cVar1 = (**(code **)(**(long **)(param_1 + 8) + 200))(*(long **)(param_1 + 8),local_30);
      if (cVar1 != '\0') {
        return cVar1;
      }
    }
    lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (**(int **)(lVar2 + 8) == 9) {
      if (local_30[0] < 0x100000000) {
        (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
        local_8 = 5;
        local_7 = 1;
        local_18[0] = local_30 + 1;
        uVar4 = FUN_00f70f50();
        (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
        plVar3 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
        (**(code **)(*plVar3 + 0x148))(plVar3,uVar4,local_30[0]);
        return '\0';
      }
      local_18[0] = (ulong *)&DAT_01304c20;
      local_7 = 1;
      local_8 = 3;
      cVar1 = FUN_00f5035c(*(undefined8 *)(param_1 + 8),uVar4,local_18,0,0);
      return cVar1;
    }
    uVar4 = *(undefined8 *)(param_1 + 8);
    local_18[0] = (ulong *)0x1302cc8;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 8);
    local_18[0] = (ulong *)0x1302078;
  }
  local_7 = 1;
  local_8 = 3;
  cVar1 = FUN_00f50948(uVar4,local_18,0,0);
  return cVar1;
}


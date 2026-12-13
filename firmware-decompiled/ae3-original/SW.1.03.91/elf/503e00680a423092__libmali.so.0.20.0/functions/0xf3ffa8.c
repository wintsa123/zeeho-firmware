// 功能：功能未能确认；通过 *plVar3 + 0x150 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f3ffa8
// address: 0xf3ffa8
// body: available
// range: 0xf3ffa8-0xf401af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f3ffa8(long *param_1)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_20 = 0;
  local_28 = 0;
  cVar1 = (**(code **)(**(long **)(*param_1 + 8) + 0x90))(*(long **)(*param_1 + 8),&local_28);
  if (cVar1 != '\0') {
    local_18[0] = "expected identifier in directive";
    local_7 = 1;
    local_8 = 3;
    cVar1 = FUN_00f50948(*(undefined8 *)(*param_1 + 8),local_18,0,0);
    return cVar1;
  }
  local_30 = 0;
  lVar2 = (**(code **)(**(long **)(*param_1 + 8) + 0x28))(*(long **)(*param_1 + 8));
  if ((**(int **)(lVar2 + 8) == 0xc) ||
     (lVar2 = (**(code **)(**(long **)(*param_1 + 8) + 0x28))(*(long **)(*param_1 + 8)),
     **(int **)(lVar2 + 8) == 0xd)) {
    (**(code **)(**(long **)(*param_1 + 8) + 0x28))(*(long **)(*param_1 + 8));
    uVar4 = FUN_00f4ff44();
    cVar1 = (**(code **)(**(long **)(*param_1 + 8) + 200))(*(long **)(*param_1 + 8),&local_30);
    if (cVar1 != '\0') {
      return cVar1;
    }
  }
  else {
    uVar4 = 0;
  }
  if (local_30 + 0x80000000U < 0x100000000) {
    (**(code **)(**(long **)(*param_1 + 8) + 0x30))(*(long **)(*param_1 + 8));
    local_8 = 5;
    local_7 = 1;
    local_18[0] = (char *)&local_28;
    uVar4 = FUN_00f70f50();
    plVar3 = (long *)(**(code **)(**(long **)(*param_1 + 8) + 0x38))(*(long **)(*param_1 + 8));
    (**(code **)(*plVar3 + 0x150))(plVar3,uVar4,local_30);
    return '\0';
  }
  local_18[0] = 
  "invalid \'.rva\' directive offset, can\'t be less than -2147483648 or greater than 2147483647";
  local_7 = 1;
  local_8 = 3;
  cVar1 = FUN_00f5035c(*(undefined8 *)(*param_1 + 8),uVar4,local_18,0,0);
  return cVar1;
}


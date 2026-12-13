// 功能：功能未能确认；函数体调用了 FUN_00f41778、FUN_00f5035c。
// rea decompile_all
// name: FUN_00f420e0
// address: 0xf420e0
// body: available
// range: 0xf420e0-0xf422a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f420e0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  long lVar2;
  long lVar3;
  int local_44;
  undefined8 local_40;
  undefined8 local_38;
  char **local_30;
  char *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18;
  undefined8 *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_44 = 2;
  lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar2 + 8) == 2) {
    cVar1 = FUN_00f41778(param_1,&local_44);
    if (cVar1 != '\0') {
      return cVar1;
    }
  }
  lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  lVar3 = 0;
  if (*(uint *)(lVar2 + 0x70) != 0) {
    lVar3 = *(long *)(*(long *)(lVar2 + 0x68) + (ulong)*(uint *)(lVar2 + 0x70) * 0x20 + -0x20);
  }
  if (local_44 == 5) {
    local_18 = "cannot make section associative with .linkonce";
    local_7 = 1;
    local_8 = 3;
    cVar1 = FUN_00f5035c(*(undefined8 *)(param_1 + 8),param_4,&local_18,0,0);
  }
  else {
    if ((*(uint *)(lVar3 + 0xa8) >> 0xc & 1) != 0) {
      local_38 = *(undefined8 *)(lVar3 + 0xa0);
      local_40 = *(undefined8 *)(lVar3 + 0x98);
      local_18 = "section \'";
      local_10 = &local_40;
      local_30 = &local_18;
      local_28 = "\' is already linkonce";
      local_8 = 3;
      local_7 = 5;
      local_1f = 3;
      local_20 = 2;
      cVar1 = FUN_00f5035c(*(undefined8 *)(param_1 + 8),param_4,&local_30,0,0);
      return cVar1;
    }
    FUN_00f91250(lVar3);
    lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    cVar1 = '\0';
    if (**(int **)(lVar2 + 8) != 9) {
      local_18 = "unexpected token in directive";
      local_7 = 1;
      local_8 = 3;
      cVar1 = FUN_00f50948(*(undefined8 *)(param_1 + 8),&local_18,0,0);
    }
  }
  return cVar1;
}


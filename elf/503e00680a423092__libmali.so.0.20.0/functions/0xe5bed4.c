// 功能：功能未能确认；函数体调用了 FUN_00e5bed4。
// rea decompile_all
// name: FUN_00e5bed4
// address: 0xe5bed4
// body: available
// range: 0xe5bed4-0xe5c033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00e5bed4(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  short local_10;
  short local_e;
  undefined2 local_c;
  short local_8;
  short local_6;
  undefined2 local_4;
  
  sVar1 = *param_1;
  sVar2 = *param_2;
  if (sVar2 == sVar1) {
    local_10 = param_2[1];
    local_8 = param_1[1];
    local_e = param_2[2];
    local_6 = param_1[2];
    if ((local_10 != local_8) || (local_e != local_6)) goto LAB_00e5bf3c;
  }
  else {
    local_10 = param_1[1];
    if (sVar2 == local_10) {
      local_e = param_2[2];
      local_10 = param_2[1];
      local_6 = param_1[2];
      local_8 = sVar1;
LAB_00e5bf3c:
      local_c = 0;
      local_4 = 0;
      uVar3 = FUN_00e5bed4(&local_10,&local_8);
      return uVar3;
    }
    if (param_1[2] != sVar2) {
      return 0;
    }
    sVar2 = param_2[1];
    local_8 = param_2[2];
    if (sVar1 != sVar2) {
      if (sVar1 == local_8) {
        local_e = 0;
        local_c = 0;
        local_6 = 0;
        local_4 = 0;
        local_8 = sVar2;
        uVar3 = FUN_00e5bed4(&local_10,&local_8);
        return uVar3;
      }
      if (sVar1 == 0) {
        local_e = 0;
        local_c = 0;
        local_4 = 0;
        local_6 = local_8;
        local_8 = sVar2;
        uVar3 = FUN_00e5bed4(&local_10,&local_8);
        return uVar3;
      }
      return 0;
    }
    if (local_10 != local_8) {
      local_e = 0;
      local_c = 0;
      local_6 = 0;
      local_4 = 0;
      uVar3 = FUN_00e5bed4(&local_10,&local_8);
      return uVar3;
    }
  }
  return 1;
}


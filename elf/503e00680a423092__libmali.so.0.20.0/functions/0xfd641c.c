// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd641c
// address: 0xfd641c
// body: available
// range: 0xfd641c-0xfd65c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fd641c(long param_1,uint param_2,char param_3)

{
  void *local_10;
  uint local_8;
  
  local_8 = param_2;
  if (param_3 == '\0') {
    if (param_2 < 0x41) {
      local_10 = (void *)(0xffffffffffffffff >> (-param_2 & 0x3f));
    }
    else {
      FUN_00fd8a88(&local_10,0xffffffffffffffff,1);
    }
    FUN_00fd3310(param_1 + 8,&DAT_0130b6a0,&local_10);
    if (local_8 < 0x41) {
      return param_1;
    }
    goto LAB_00fd6474;
  }
  if (param_2 == 0x40) {
LAB_00fd659c:
    local_10 = (void *)0xffffffffffffffff;
    FUN_00fd1688(param_1 + 8);
  }
  else if (param_2 < 0x41) {
    if (param_2 == 0x10) {
      local_10 = (void *)0xffff;
      FUN_00fd1a50(param_1 + 8);
    }
    else {
      if (param_2 != 0x20) goto LAB_00fd659c;
      local_10 = (void *)0xffffffff;
      FUN_00fd18fc(param_1 + 8);
    }
  }
  else if (param_2 == 0x50) {
    FUN_00fd8a88(&local_10,0xffffffffffffffff,1);
    FUN_00fd1350(param_1 + 8,&local_10);
  }
  else {
    if (param_2 != 0x80) goto LAB_00fd659c;
    FUN_00fd8a88(&local_10,0xffffffffffffffff,1);
    FUN_00fd14e0(param_1 + 8,&local_10);
  }
  if (local_8 < 0x41) {
    return param_1;
  }
LAB_00fd6474:
  if (local_10 != (void *)0x0) {
    operator_delete__(local_10);
  }
  return param_1;
}


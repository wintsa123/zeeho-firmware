// 功能：功能未能确认；根据 *(char *)(local_18 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00dce110
// address: 0xdce110
// body: available
// range: 0xdce110-0xdce1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dce110(long param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined1 local_48 [8];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long local_18;
  long local_10;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  if (*(char *)(param_2 + 0x10) == '\x17') {
switchD_00dce1c8_caseD_21:
    return param_2;
  }
  lVar1 = *(long *)(*(long *)(param_1 + 0x848) + 0x60);
  if (param_2 != lVar1) {
    local_18 = *(long *)(param_2 + 0x48);
    if (*(char *)(local_18 + 0x10) != 'O') {
      switch(*(char *)(local_18 + 0x10)) {
      case '!':
      case ':':
      case 'K':
      case 'O':
        goto switchD_00dce1c8_caseD_21;
      }
    }
    local_40 = *param_3;
    uStack_38 = param_3[1];
    local_30 = param_3[2];
    uStack_28 = param_3[3];
    local_20 = param_3[4];
    local_48[0] = 0;
    local_7 = 1;
    local_8 = 1;
    local_6 = 0;
    lVar1 = param_2;
    if (*(char *)(param_2 + 0x10) == '\x15') {
      lVar1 = *(long *)(param_2 + -0x18);
    }
    local_10 = param_2;
    lVar1 = FUN_00dcd960(param_1,lVar1,local_48);
  }
  return lVar1;
}


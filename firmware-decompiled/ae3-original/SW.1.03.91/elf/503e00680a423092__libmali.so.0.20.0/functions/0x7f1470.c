// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007f1470
// address: 0x7f1470
// body: available
// range: 0x7f1470-0x7f154b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f1470(undefined8 param_1,long param_2,long *param_3)

{
  code *pcVar1;
  char *local_18;
  char *local_10;
  char local_8;
  undefined1 local_7;
  
  if (param_2 == 0) {
    FUN_00ed9364(param_1,param_3);
    return;
  }
  if (*(byte *)(param_2 + 0x10) < 0x18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x7f14ac);
    (*pcVar1)();
  }
  if ((*(byte *)(param_2 + 0x10) == 0x4f) &&
     (*(char *)(*(long *)(param_2 + -0x18) + 0x10) == '\x14')) {
    local_8 = (char)param_3[2];
    if (local_8 == '\0') {
      local_8 = '\0';
      local_7 = 1;
    }
    else if (local_8 == '\x01') {
      local_8 = '\x03';
      local_18 = ", possible invalid constraint for vector type";
      local_7 = 1;
    }
    else {
      if (*(char *)((long)param_3 + 0x11) == '\x01') {
        param_3 = (long *)*param_3;
      }
      else {
        local_8 = '\x02';
      }
      local_10 = ", possible invalid constraint for vector type";
      local_7 = 3;
      local_18 = (char *)param_3;
    }
    FUN_00ed9598(param_1,param_2,&local_18);
  }
  else {
    FUN_00ed9598(param_1);
  }
  return;
}


// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00f94210
// address: 0xf94210
// body: available
// range: 0xf94210-0xf9438b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f94210(long *param_1,ulong param_2,int param_3)

{
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  if (param_3 != 0) {
    if (*(char *)(*(long *)(param_1[1] + 0x10) + 0x10) == '\0') {
      local_8 = (undefined1)(param_2 >> ((ulong)(uint)((param_3 + -1) * 8) & 0x3f));
      if ((((param_3 != 1) &&
           (local_7 = (undefined1)(param_2 >> ((ulong)(uint)((param_3 + -2) * 8) & 0x3f)),
           param_3 != 2)) &&
          ((local_6 = (undefined1)(param_2 >> ((ulong)(uint)((param_3 + -3) * 8) & 0x3f)),
           param_3 != 3 &&
           (((local_5 = (undefined1)(param_2 >> ((ulong)(uint)((param_3 + -4) * 8) & 0x3f)),
             param_3 != 4 &&
             (local_4 = (undefined1)(param_2 >> ((ulong)(uint)((param_3 + -5) * 8) & 0x3f)),
             param_3 != 5)) &&
            (local_3 = (undefined1)(param_2 >> ((ulong)(uint)((param_3 + -6) * 8) & 0x3f)),
            param_3 != 6)))))) &&
         (local_2 = (undefined1)(param_2 >> ((ulong)(uint)((param_3 + -7) * 8) & 0x3f)),
         param_3 != 7)) {
        local_1 = (undefined1)(param_2 >> ((ulong)(uint)((param_3 + -8) * 8) & 0x3f));
      }
    }
    else {
      local_8 = (undefined1)param_2;
      if ((((param_3 != 1) && (local_7 = (undefined1)(param_2 >> 8), param_3 != 2)) &&
          (local_6 = (undefined1)(param_2 >> 0x10), param_3 != 3)) &&
         (((local_5 = (undefined1)(param_2 >> 0x18), param_3 != 4 &&
           (local_4 = (undefined1)(param_2 >> 0x20), param_3 != 5)) &&
          ((local_3 = (undefined1)(param_2 >> 0x28), param_3 != 6 &&
           (local_2 = (undefined1)(param_2 >> 0x30), param_3 != 7)))))) {
        local_1 = (undefined1)(param_2 >> 0x38);
        (**(code **)(*param_1 + 400))(param_1,&local_8,param_3);
        return;
      }
    }
  }
  (**(code **)(*param_1 + 400))(param_1,&local_8,param_3);
  return;
}


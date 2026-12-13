// 功能：功能未能确认；检查条件 param_2 == 0x8f36。
// rea decompile_all
// name: FUN_0025cc80
// address: 0x25cc80
// body: available
// range: 0x25cc80-0x25cdd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025cc80(long param_1,uint param_2,undefined4 *param_3)

{
  *param_3 = 0xe;
  if (*(int *)(param_1 + 0x10) != 0) {
    if (param_2 == 0x8f36) {
      *param_3 = 4;
      return 1;
    }
    if (param_2 < 0x8f37) {
      if (param_2 == 0x8a11) {
        *param_3 = 9;
        return 1;
      }
      if (param_2 < 0x8a12) {
        if (param_2 == 0x88eb) {
          *param_3 = 2;
          return 1;
        }
        if (param_2 == 0x88ec) {
          *param_3 = 3;
          return 1;
        }
      }
      else {
        if (param_2 == 0x8c2a) {
          *param_3 = 0xc;
          return 1;
        }
        if (param_2 == 0x8c8e) {
          *param_3 = 6;
          return 1;
        }
      }
    }
    else {
      if (param_2 == 0x90d2) {
        *param_3 = 0xb;
        return 1;
      }
      if (param_2 < 0x90d3) {
        if (param_2 == 0x8f37) {
          *param_3 = 5;
          return 1;
        }
        if (param_2 == 0x8f3f) {
          *param_3 = 7;
          return 1;
        }
      }
      else {
        if (param_2 == 0x90ee) {
          *param_3 = 8;
          return 1;
        }
        if (param_2 == 0x92c0) {
          *param_3 = 10;
          return 1;
        }
      }
    }
  }
  return 0;
}


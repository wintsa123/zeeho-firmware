// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_004cdfa0
// address: 0x4cdfa0
// body: available
// range: 0x4cdfa0-0x4ce0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004cdfa0(long param_1,undefined8 param_2,uint param_3)

{
  if (param_3 == 0) {
    return 1;
  }
  if ((char)param_1 != '\0') {
    return 0;
  }
  if (param_3 < 2) {
    return 1;
  }
  if ((char)((ulong)param_1 >> 8) != '\x01') {
    return 0;
  }
  if (param_3 != 2) {
    if ((char)((ulong)param_1 >> 0x10) != '\x02') {
      return 0;
    }
    if (param_3 != 3) {
      if ((char)((ulong)param_1 >> 0x18) != '\x03') {
        return 0;
      }
      if (param_3 != 4) {
        if ((char)((ulong)param_1 >> 0x20) != '\x04') {
          return 0;
        }
        if (param_3 == 5) {
          return 1;
        }
        if ((char)((ulong)param_1 >> 0x28) != '\x05') {
          return 0;
        }
        if (param_3 == 6) {
          return 1;
        }
        if ((char)((ulong)param_1 >> 0x30) != '\x06') {
          return 0;
        }
        if (param_3 == 7) {
          return 1;
        }
        if ((char)((ulong)param_1 >> 0x38) != '\a') {
          return 0;
        }
        if (param_3 == 8) {
          return 1;
        }
        if ((char)param_2 != '\b') {
          return 0;
        }
        if (param_3 == 9) {
          return 1;
        }
        if ((char)((ulong)param_2 >> 8) != '\t') {
          return 0;
        }
        if (param_3 == 10) {
          return 1;
        }
        if ((char)((ulong)param_2 >> 0x10) != '\n') {
          return 0;
        }
        if (param_3 == 0xb) {
          return 1;
        }
        if ((char)((ulong)param_2 >> 0x18) != '\v') {
          return 0;
        }
        if (param_3 == 0xc) {
          return 1;
        }
        if ((char)((ulong)param_2 >> 0x20) != '\f') {
          return 0;
        }
        if (param_3 == 0xd) {
          return 1;
        }
        if ((char)((ulong)param_2 >> 0x28) != '\r') {
          return 0;
        }
        if (param_3 == 0xe) {
          return 1;
        }
        if ((char)((ulong)param_2 >> 0x30) != '\x0e') {
          return 0;
        }
        if (param_3 == 0xf) {
          return 1;
        }
        return (ulong)((char)((ulong)param_2 >> 0x38) == '\x0f');
      }
    }
  }
  return (param_1 << 0x30) >> 0x38 & 0xffffffff;
}


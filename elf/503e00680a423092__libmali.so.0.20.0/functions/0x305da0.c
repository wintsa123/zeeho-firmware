// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: egl_color_buffer_get_yuva_comp_sizes
// address: 0x305da0
// body: available
// range: 0x305da0-0x305ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void egl_color_buffer_get_yuva_comp_sizes(ulong param_1,undefined8 *param_2)

{
  code *pcVar1;
  uint uVar2;
  
  uVar2 = (uint)(param_1 >> 0xc) & 0xff;
  if (((uint)(param_1 >> 0x17) & 0xf) == 0xc) {
    switch(uVar2) {
    case 0x1b:
    case 0x22:
switchD_00305e00_caseD_22:
      param_2[1] = 8;
      *param_2 = &DAT_800000008;
      return;
    default:
      goto switchD_00305e00_caseD_23;
    case 0x2b:
      goto switchD_00305e00_caseD_2a;
    case 0x2c:
      goto switchD_00305e00_caseD_2c;
    }
  }
  switch(uVar2) {
  case 0x22:
  case 0x24:
  case 0x26:
  case 0x27:
    goto switchD_00305e00_caseD_22;
  default:
switchD_00305e00_caseD_23:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x305dec);
    (*pcVar1)();
  case 0x28:
  case 0x29:
    param_2[1] = 0x20000000a;
    *param_2 = 0xa0000000a;
    return;
  case 0x2a:
switchD_00305e00_caseD_2a:
    param_2[1] = 0x10000000a;
    *param_2 = 0xa0000000a;
    return;
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x32:
  case 0x35:
  case 0x37:
switchD_00305e00_caseD_2c:
    param_2[1] = 10;
    *param_2 = 0xa0000000a;
    return;
  }
}


// 功能：功能未能确认；可见对 egl_color_buffer_validate_format 的调用。
// rea decompile_all
// name: egl_color_buffer_validate_render_target
// address: 0x3077e0
// body: available
// range: 0x3077e0-0x3078e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool egl_color_buffer_validate_render_target(ulong param_1)

{
  char cVar1;
  int iVar2;
  ulong local_8;
  
  local_8 = param_1;
  iVar2 = egl_color_buffer_validate_format();
  if (iVar2 == 0) {
    return false;
  }
  if (param_1 != 0x102d2d0) {
    if (param_1 < 0x102d2d1) {
      if (param_1 == 0x10290d0) {
        return false;
      }
      if (param_1 == 0x102c2d0) {
        return false;
      }
    }
    else {
      if (param_1 == 0x102e2d0) {
        return false;
      }
      if (param_1 == 0x102f6d0) {
        return false;
      }
    }
    if (local_8 != 0) {
      cVar1 = FUN_003947c0(&local_8);
      if (cVar1 == '\0') {
        return local_8 != 0;
      }
      switch((uint)(local_8 >> 0xc) & 0xff) {
      case 0x1b:
      case 0x2b:
      case 0x2c:
        if (((uint)(local_8 >> 0x17) & 0xf) != 0xc) {
          return false;
        }
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x2a:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
        return local_8 != 0;
      }
    }
  }
  return false;
}


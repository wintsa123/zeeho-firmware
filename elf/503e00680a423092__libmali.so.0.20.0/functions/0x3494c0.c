// 功能：功能未能确认；根据 (uint)(*param_1 >> 0xc) & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_003494c0
// address: 0x3494c0
// body: available
// range: 0x3494c0-0x349503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003494c0(ulong *param_1)

{
  if (((uint)*param_1 >> 0x1b & 1) == 0) {
    switch((uint)(*param_1 >> 0xc) & 0xff) {
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x83:
    case 0x84:
    case 0x85:
    case 0x8a:
    case 0x8b:
    case 0x8c:
    case 0x8d:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x9a:
    case 0x9b:
    case 0x9c:
    case 0x9d:
    case 0xa7:
    case 0xaf:
    case 0xb7:
    case 0xbf:
    case 0xc3:
    case 0xc4:
    case 0xc5:
    case 199:
    case 0xca:
    case 0xcb:
    case 0xcc:
    case 0xcd:
    case 0xcf:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd7:
    case 0xda:
    case 0xdb:
    case 0xdc:
    case 0xdd:
    case 0xdf:
      return 1;
    default:
    }
  }
  return 0;
}


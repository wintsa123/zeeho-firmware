// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00ece618
// address: 0xece618
// body: available
// range: 0xece618-0xece93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00ece618(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "ret";
  case 2:
    return "br";
  case 3:
    return "switch";
  case 4:
    return "indirectbr";
  case 5:
    return "invoke";
  case 6:
    return "resume";
  case 7:
    return "unreachable";
  case 8:
    return "cleanupret";
  case 9:
    return "catchret";
  case 10:
    return "catchswitch";
  case 0xb:
    return "fneg";
  case 0xc:
    return "add";
  case 0xd:
    return "fadd";
  case 0xe:
    return "sub";
  case 0xf:
    return "fsub";
  case 0x10:
    return "mul";
  case 0x11:
    return "fmul";
  case 0x12:
    return "udiv";
  case 0x13:
    return "sdiv";
  case 0x14:
    return "fdiv";
  case 0x15:
    return "urem";
  case 0x16:
    return "srem";
  case 0x17:
    return "frem";
  case 0x18:
    return "shl";
  case 0x19:
    return "lshr";
  case 0x1a:
    return "ashr";
  case 0x1b:
    return "and";
  case 0x1c:
    return "or";
  case 0x1d:
    return "xor";
  case 0x1e:
    return "alloca";
  case 0x1f:
    return "load";
  case 0x20:
    return "store";
  case 0x21:
    return "getelementptr";
  case 0x22:
    return "fence";
  case 0x23:
    return "cmpxchg";
  case 0x24:
    return "atomicrmw";
  case 0x25:
    return "trunc";
  case 0x26:
    return "zext";
  case 0x27:
    return "sext";
  case 0x28:
    return "fptoui";
  case 0x29:
    return "fptosi";
  case 0x2a:
    return "uitofp";
  case 0x2b:
    return "sitofp";
  case 0x2c:
    return "fptrunc";
  case 0x2d:
    return "fpext";
  case 0x2e:
    return "ptrtoint";
  case 0x2f:
    return "inttoptr";
  case 0x30:
    return "bitcast";
  case 0x31:
    return "addrspacecast";
  case 0x32:
    return "cleanuppad";
  case 0x33:
    return "catchpad";
  case 0x34:
    return "icmp";
  case 0x35:
    return "fcmp";
  case 0x36:
    return "phi";
  case 0x37:
    return "call";
  case 0x38:
    return "select";
  default:
    return "<Invalid operator> ";
  case 0x3b:
    return "va_arg";
  case 0x3c:
    return "extractelement";
  case 0x3d:
    return "insertelement";
  case 0x3e:
    return "shufflevector";
  case 0x3f:
    return "extractvalue";
  case 0x40:
    return "insertvalue";
  case 0x41:
    return "landingpad";
  }
}


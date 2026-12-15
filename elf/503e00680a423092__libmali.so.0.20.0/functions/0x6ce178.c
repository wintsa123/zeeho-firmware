// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_006ce178
// address: 0x6ce178
// body: available
// range: 0x6ce178-0x6ce217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_006ce178(byte *param_1)

{
  ulong uVar1;
  
  uVar1 = (ulong)(*param_1 & 0x1f);
switchD_006ce19c_caseD_6ce188:
  uVar1 = (long)(char)(&switchD_006ce19c::switchdataD_012208a4)[uVar1 & 0xffffffff] * 4 + 0x6ce1a0;
switchD_006ce19c_switchD:
  switch(uVar1) {
  case 0x6cdfe0:
    return uVar1;
  case 0x6ce188:
    goto switchD_006ce19c_caseD_6ce188;
  case 0x6ce19c:
    goto switchD_006ce19c_switchD;
  default:
    return 0xb;
  case 0x6ce1a8:
    return 0x12;
  case 0x6ce1b0:
    return 0xc;
  case 0x6ce1b8:
    return 9;
  case 0x6ce1c0:
    return 0x13;
  case 0x6ce1c8:
    return 0x14;
  case 0x6ce1d0:
    return 10;
  case 0x6ce1d8:
    return 0x11;
  case 0x6ce1e0:
    return 0x16;
  case 0x6ce1e8:
    return 0x10;
  case 0x6ce1f0:
    return 0;
  case 0x6ce1f8:
    return 0x15;
  case 0x6ce200:
    return 0xf;
  case 0x6ce208:
    return 0xd;
  case 0x6ce210:
    return 0xe;
  }
}


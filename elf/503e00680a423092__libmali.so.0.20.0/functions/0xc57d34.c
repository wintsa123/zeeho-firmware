// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00c57d34
// address: 0xc57d34
// body: available
// range: 0xc57d34-0xc57e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc57dcc to 0x846f50 FUN_00846f50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00c57d34(undefined4 param_1,ulong *param_2,undefined1 *param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  
  switch(param_1) {
  case 0x22:
    *param_3 = 1;
    uVar3 = (uint)param_2[1];
    if (uVar3 < 0x41) {
      return (ulong)(*param_2 == (1L << ((ulong)(uVar3 - 1) & 0x3f)) - 1U);
    }
    uVar3 = uVar3 - 1;
    if ((1L << (ulong)(uVar3 & 0x3f) & *(ulong *)(*param_2 + (ulong)(uVar3 >> 6) * 8)) != 0) {
      return 0;
    }
    goto LAB_00c57da4;
  case 0x23:
    *param_3 = 1;
    uVar4 = FUN_00846f50(param_2);
    return uVar4;
  default:
    return 0;
  case 0x26:
    *param_3 = 0;
    uVar3 = (uint)param_2[1];
    break;
  case 0x28:
    *param_3 = 1;
    uVar4 = param_2[1];
    if ((uint)uVar4 < 0x41) {
      bVar1 = *param_2 == 0;
    }
    else {
      uVar3 = FUN_00fd9f6c(param_2);
      bVar1 = (uint)uVar4 == uVar3;
    }
    return (ulong)bVar1;
  case 0x29:
    *param_3 = 1;
    uVar3 = (uint)param_2[1];
  }
  if (uVar3 < 0x41) {
    return (ulong)(*param_2 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar3) & 0x3f));
  }
LAB_00c57da4:
  uVar2 = FUN_00fda17c(param_2);
  return (ulong)(uVar3 == uVar2);
}


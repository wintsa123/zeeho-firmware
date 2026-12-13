// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0025ace0
// address: 0x25ace0
// body: available
// range: 0x25ace0-0x25ad83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25ad78 to 0x2e5bc0 FUN_002e5bc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0025ace0(long param_1,undefined4 param_2,int param_3,byte param_4)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  
  switch(param_2) {
  case 6:
    uVar1 = FUN_002e5bc0(param_1,param_3);
    return uVar1;
  default:
    return 0;
  case 9:
    plVar2 = (long *)(param_1 + ((long)param_3 + 0x5d5) * 0x20 + 0xc38);
    break;
  case 10:
    plVar2 = (long *)(param_1 + ((long)param_3 + 0x61d) * 0x20 + 0xc38);
    break;
  case 0xb:
    plVar2 = (long *)(param_1 + ((long)param_3 + 0x625) * 0x20 + 0xc38);
  }
  if (plVar2 != (long *)0x0) {
    lVar3 = *plVar2;
    if ((lVar3 == 0) || (*(byte *)(plVar2 + 3) <= param_4)) {
      return plVar2[2];
    }
    if (*(long *)(lVar3 + 0x38) != 0) {
      return (ulong)*(uint *)(lVar3 + 0x5e8);
    }
  }
  return 0;
}


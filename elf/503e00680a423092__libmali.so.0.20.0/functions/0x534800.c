// 功能：功能未能确认；函数体调用了 FUN_005383a0、FUN_00538440。
// rea decompile_all
// name: FUN_00534800
// address: 0x534800
// body: available
// range: 0x534800-0x5348d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x534830 to 0x538660 FUN_00538660 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5348b0 to 0x538440 FUN_00538440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5348c0 to 0x538660 FUN_00538660 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5348d0 to 0x538660 FUN_00538660 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00534800(double param_1)

{
  int iVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  iVar1 = FUN_005383a0();
  if (iVar1 != 0) {
    auVar3 = FUN_00538440(param_1);
    return auVar3;
  }
  if ((param_1 == 0.0) || (iVar1 = FUN_00538500(param_1), iVar1 != 0)) {
    if ((long)param_1 < 0) {
      auVar3 = FUN_00538660(0xfff0000000000000);
      return auVar3;
    }
    auVar3 = FUN_00538660(0x7ff0000000000000);
    return auVar3;
  }
  if ((long)param_1 < 0) {
    auVar3 = FUN_00538660(0x7ffa000000000000);
    return auVar3;
  }
  iVar1 = FUN_005383c0(param_1);
  uVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = FUN_00538680(0,((ulong)param_1 >> 0x1d & 0x3ffff) << 2,
                         (((uint)((ulong)param_1 >> 0x2f) & 0x3f) + 0x40) * 0x20 + 0x11c7d10);
    uVar2 = (-(ulong)((uint)(iVar1 >> 4) >> 0x1f) & 0xe000000000000000 |
            (ulong)(uint)(iVar1 >> 4) << 0x1d) +
            (((long)(0xbfa - ((ulong)param_1 >> 0x34)) >> 1) << 0x34);
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar2;
  return auVar3;
}


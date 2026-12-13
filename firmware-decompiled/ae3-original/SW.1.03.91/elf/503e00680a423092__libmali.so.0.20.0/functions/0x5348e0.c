// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_005348e0
// address: 0x5348e0
// body: available
// range: 0x5348e0-0x5349df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x53494c to 0x538660 FUN_00538660 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x534984 to 0x538660 FUN_00538660 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5349dc to 0x538440 FUN_00538440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_005348e0(double param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  if (param_1 == 0.0) {
LAB_00534940:
    auVar4 = FUN_00538660(0x7ff0000000000000);
    return auVar4;
  }
  if (param_1 == -0.0) {
LAB_00534978:
    auVar4 = FUN_00538660(0xfff0000000000000);
    return auVar4;
  }
  iVar2 = FUN_005383c0();
  if (iVar2 == 0) {
    iVar2 = FUN_005383a0(param_1);
    if (iVar2 != 0) {
      auVar4 = FUN_00538440(param_1);
      return auVar4;
    }
    if ((ulong)ABS(param_1) < 0x7fd0000000000001) {
      iVar2 = FUN_00538500(param_1);
      if (iVar2 != 0) {
        if (0.0 < param_1) goto LAB_00534940;
        goto LAB_00534978;
      }
      uVar1 = ~(uint)((ulong)param_1 >> 0x1d);
      iVar2 = FUN_00538680(((ulong)uVar1 & 0x1ffff) << 3,(uVar1 >> 0x11 & 0x3f) * 0x20 + 0x11c7d10);
      uVar3 = (-(ulong)((uint)(iVar2 >> 5) >> 0x1f) & 0xe000000000000000 |
              (ulong)(uint)(iVar2 >> 5) << 0x1d) +
              (0x7fc - ((ulong)param_1 >> 0x34 & 0x7ff) << 0x34) |
              (ulong)param_1 & 0x8000000000000000;
    }
    else {
      uVar3 = (ulong)param_1 & 0x8000000000000000;
    }
  }
  else {
    uVar3 = 0;
    if (param_1 <= 0.0) {
      uVar3 = 0x8000000000000000;
    }
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar3;
  return auVar4;
}


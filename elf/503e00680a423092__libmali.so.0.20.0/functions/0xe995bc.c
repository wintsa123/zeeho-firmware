// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_00e995bc
// address: 0xe995bc
// body: available
// range: 0xe995bc-0xe9966b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe99640 to 0xe991d0 FUN_00e991d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe99650 to 0xe985c8 FUN_00e985c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe99658 to 0xe98624 FUN_00e98624 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe99660 to 0xe983f4 FUN_00e983f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe99668 to 0xe99464 FUN_00e99464 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e995bc(int param_1,undefined8 param_2,char param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = param_1 - 0xc;
  switch(uVar1) {
  case 0:
  case 1:
  case 4:
  case 5:
  case 0xf:
  case 0x10:
  case 0x11:
    if (uVar1 < 0x12) {
      param_1 = (char)(&switchD_00e9961c::switchdataD_012b874c)[uVar1] * 4 + 0xe99620;
      switch(uVar1) {
      case 0:
      case 0x10:
      case 0x11:
        goto switchD_00e99634_caseD_e;
      case 1:
        uVar2 = FUN_00e99464(param_2);
        return uVar2;
      case 4:
        goto switchD_00e99634_caseD_12;
      case 5:
        goto switchD_00e99634_caseD_14;
      case 0xf:
        uVar2 = FUN_00e983f4(param_2);
        return uVar2;
      }
    }
  }
  if (param_3 != '\0') {
    switch(param_1) {
    case 0xe:
    case 0xf:
    case 0x18:
    case 0x19:
    case 0x1a:
switchD_00e99634_caseD_e:
      uVar2 = FUN_00e98624(param_2);
      return uVar2;
    case 0x12:
    case 0x13:
switchD_00e99634_caseD_12:
      uVar2 = FUN_00e985c8(param_2,1,0);
      return uVar2;
    case 0x14:
switchD_00e99634_caseD_14:
      uVar2 = FUN_00e991d0(0x3ff0000000000000,param_2);
      return uVar2;
    }
  }
  return 0;
}


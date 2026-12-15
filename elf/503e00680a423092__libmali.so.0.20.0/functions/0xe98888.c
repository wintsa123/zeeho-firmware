// 功能：功能未能确认；可见调用方 switchD_00e6a248::caseD_de。
// rea decompile_all
// name: FUN_00e98888
// address: 0xe98888
// body: available
// range: 0xe98888-0xe9897f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe988d8 to 0xe987e4 FUN_00e987e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe98938 to 0xe987ac FUN_00e987ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe98974 to 0xe93b50 FUN_00e93b50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e98888(long *param_1,uint param_2)

{
  char cVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  
  cVar1 = (char)param_1[2];
  uVar5 = (ulong)param_2;
  if ((byte)(cVar1 - 6U) < 3) {
    lVar4 = 0;
    uVar2 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    if (param_2 < (uint)uVar2) {
      lVar4 = param_1[uVar2 * -3 + uVar5 * 3];
    }
  }
  else if (cVar1 == '\n') {
    lVar4 = *param_1;
    if ((*(char *)(lVar4 + 8) == '\x0e') || (*(char *)(lVar4 + 8) == '\x10')) {
      uVar3 = *(uint *)(lVar4 + 0x20);
    }
    else {
      uVar3 = *(uint *)(lVar4 + 0xc);
    }
    lVar4 = 0;
    if (param_2 < uVar3) {
      lVar4 = FUN_00e987ac(param_1,uVar5);
      return lVar4;
    }
  }
  else if (cVar1 == '\t') {
    lVar4 = *param_1;
    if ((*(char *)(lVar4 + 8) - 0xeU & 0xfd) == 0) {
      uVar3 = *(uint *)(lVar4 + 0x20);
    }
    else {
      uVar3 = *(uint *)(lVar4 + 0xc);
    }
    lVar4 = 0;
    if (param_2 < uVar3) {
      lVar4 = FUN_00e93b50(param_1,uVar5);
      return lVar4;
    }
  }
  else {
    lVar4 = 0;
    if (((byte)(cVar1 - 0xbU) < 2) && (param_2 < (uint)*(undefined8 *)(*param_1 + 0x20))) {
      lVar4 = FUN_00e987e4();
      return lVar4;
    }
  }
  return lVar4;
}


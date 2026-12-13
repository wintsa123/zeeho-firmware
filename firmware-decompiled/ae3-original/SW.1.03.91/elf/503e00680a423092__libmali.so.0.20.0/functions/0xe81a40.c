// 功能：功能未能确认；函数体调用了 FUN_00e939c8、FUN_00e8e9b0。
// rea decompile_all
// name: FUN_00e81a40
// address: 0xe81a40
// body: available
// range: 0xe81a40-0xe81b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe81acc to 0xe939c8 FUN_00e939c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe81b00 to 0xe98888 FUN_00e98888 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe81b1c to 0xe939c8 FUN_00e939c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe81b38 to 0xe98624 FUN_00e98624 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e81a40(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  
  if ((char)param_1[2] == '\t') {
    uVar6 = FUN_00e939c8(**(undefined8 **)(*param_1 + 0x10));
    return uVar6;
  }
  cVar3 = FUN_00e8e9b0();
  if (cVar3 != '\0') {
    uVar6 = FUN_00e98624(**(undefined8 **)(*param_1 + 0x10));
    return uVar6;
  }
  if (*(char *)(param_2 + 0x10) == '\t') {
    puVar5 = *(undefined8 **)(*param_1 + 0x10);
    goto LAB_00e81abc;
  }
  if (*(char *)(param_2 + 0x10) != '\r') {
    return 0;
  }
  uVar1 = *(uint *)(param_2 + 0x20);
  lVar8 = *param_1;
  uVar2 = *(uint *)(lVar8 + 0x20);
  if (uVar1 < 0x41) {
    uVar7 = *(ulong *)(param_2 + 0x18);
joined_r0x00e81aec:
    if (uVar7 < uVar2) {
      uVar6 = FUN_00e98888(param_1);
      return uVar6;
    }
  }
  else {
    iVar4 = FUN_00fd9f6c(param_2 + 0x18);
    if (uVar1 - iVar4 < 0x41) {
      uVar7 = **(ulong **)(param_2 + 0x18);
      goto joined_r0x00e81aec;
    }
  }
  puVar5 = *(undefined8 **)(lVar8 + 0x10);
LAB_00e81abc:
  uVar6 = FUN_00e939c8(*puVar5);
  return uVar6;
}


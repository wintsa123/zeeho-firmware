// 功能：功能未能确认；函数体调用了 FUN_00d969d4、FUN_00ed6300。
// rea decompile_all
// name: FUN_00d96abc
// address: 0xd96abc
// body: available
// range: 0xd96abc-0xd96bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd96bc0 to 0xe98500 FUN_00e98500 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd96be4 to 0xe98564 FUN_00e98564 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d96abc(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  ushort uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  
  if (param_1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  lVar7 = param_1[-6];
  if (lVar7 == 0) {
    return (undefined8 *)0x0;
  }
  cVar3 = FUN_00d969d4(param_1[-3]);
  if (cVar3 == '\0') {
    return (undefined8 *)0x0;
  }
  uVar2 = *(ushort *)((long)param_1 + 0x12) & 0xffff7fff;
  if (1 < uVar2 - 0x20) {
    return (undefined8 *)0x0;
  }
  if (param_2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  lVar5 = param_2[-6];
  if (lVar5 == 0) {
    return (undefined8 *)0x0;
  }
  if (lVar7 == param_2[-3]) {
    uVar4 = *(ushort *)((long)param_2 + 0x12) & 0xffff7fff;
    cVar3 = FUN_00ed6300(uVar4);
    if (cVar3 != '\0') goto LAB_00d96b88;
    lVar5 = param_2[-6];
  }
  if (lVar5 != lVar7) {
    return (undefined8 *)0x0;
  }
  if (param_2[-3] == 0) {
    return (undefined8 *)0x0;
  }
  uVar1 = *(ushort *)((long)param_2 + 0x12) & 0x7fff;
  cVar3 = FUN_00ed6300(uVar1);
  if (cVar3 == '\0') {
    return (undefined8 *)0x0;
  }
  uVar4 = FUN_00ed61b8(uVar1);
LAB_00d96b88:
  if (uVar4 != 0x24) {
    if (uVar4 != 0x23) {
      return (undefined8 *)0x0;
    }
    if (param_3 != '\0') {
      return (undefined8 *)0x0;
    }
    if (uVar2 == 0x21) {
      puVar6 = (undefined8 *)FUN_00e98500(*param_2);
      return puVar6;
    }
    return param_2;
  }
  if (uVar2 == 0x21) {
    if (param_3 == '\0') {
      param_2 = param_1;
    }
    return param_2;
  }
  if (param_3 == '\0') {
    return (undefined8 *)0x0;
  }
  puVar6 = (undefined8 *)FUN_00e98564(*param_2);
  return puVar6;
}


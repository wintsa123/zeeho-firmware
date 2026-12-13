// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00d95e38
// address: 0xd95e38
// body: available
// range: 0xd95e38-0xd95f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd95ee8 to 0xe98564 FUN_00e98564 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d95e38(undefined8 *param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  
  if (param_1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if (param_1[-6] == 0) {
    return (undefined8 *)0x0;
  }
  if (param_1[-3] == 0) {
    return (undefined8 *)0x0;
  }
  uVar2 = *(ushort *)((long)param_1 + 0x12) & 0xffff7fff;
  if (param_2 == 0) {
    return (undefined8 *)0x0;
  }
  if (*(long *)(param_2 + -0x30) != param_1[-6]) {
    return (undefined8 *)0x0;
  }
  if (param_1[-3] != *(long *)(param_2 + -0x18)) {
    return (undefined8 *)0x0;
  }
  uVar1 = *(ushort *)(param_2 + 0x12) & 0x7fff;
  cVar3 = FUN_00ed63a4(uVar2,uVar1);
  if (cVar3 != '\0') {
    return param_1;
  }
  uVar4 = FUN_00ed5eb0(uVar1);
  if (uVar4 != uVar2) {
    if (uVar2 == 0x20) {
      cVar3 = FUN_00ed6374(uVar1);
      if (cVar3 == '\0') {
        return (undefined8 *)0x0;
      }
    }
    else if (uVar2 == 0x28) {
      if (uVar1 != 0x26) {
        return (undefined8 *)0x0;
      }
    }
    else if ((uVar2 != 0x24) || (uVar1 != 0x22)) {
      return (undefined8 *)0x0;
    }
  }
  puVar5 = (undefined8 *)FUN_00e98564(*param_1);
  return puVar5;
}


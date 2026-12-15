// 功能：功能未能确认；函数体调用了 FUN_00e57040。
// rea decompile_all
// name: FUN_00d852a8
// address: 0xd852a8
// body: available
// range: 0xd852a8-0xd8532f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd852b8 to 0xe57040 FUN_00e57040 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d852a8(long param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_00e57040(*(long *)(param_1 + 0x28));
    return uVar3;
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    uVar1 = *(int *)(param_1 + 0x40) - 1;
    uVar3 = 1;
    uVar4 = uVar1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    uVar5 = *(ulong *)(*(long *)(param_1 + 0x30) + (ulong)uVar4 * 8);
    if ((param_2 != uVar5) && (uVar3 = 0, uVar5 != 0xfffffffffffffff8)) {
      iVar2 = 1;
      do {
        uVar4 = uVar4 + iVar2;
        iVar2 = iVar2 + 1;
        uVar4 = uVar4 & uVar1;
        uVar5 = *(ulong *)(*(long *)(param_1 + 0x30) + (ulong)uVar4 * 8);
        if (param_2 == uVar5) {
          return 1;
        }
      } while (uVar5 != 0xfffffffffffffff8);
      return 0;
    }
  }
  return uVar3;
}


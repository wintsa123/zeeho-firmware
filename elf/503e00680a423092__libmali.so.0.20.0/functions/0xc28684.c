// 功能：功能未能确认；函数体调用了 FUN_00c15e98。
// rea decompile_all
// name: FUN_00c28684
// address: 0xc28684
// body: available
// range: 0xc28684-0xc2876b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc28758 to 0xc15e98 FUN_00c15e98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c28684(undefined8 *param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  bVar1 = *(byte *)(param_2 + 0x10);
  if (bVar1 < 0x18) {
    if (bVar1 != 5) {
      return 0;
    }
    uVar2 = *(ushort *)(param_2 + 0x12);
    if ((uVar2 & 0xfff7) != 0x10 && (uVar2 & 0xfffd) != 0xc) {
      return 0;
    }
    if (uVar2 != 0xc) {
      return 0;
    }
  }
  else {
    if ((bVar1 - 0x28 & 0xf7) != 0 && (bVar1 & 0xfd) != 0x24) {
      return 0;
    }
    if (bVar1 != 0x24) {
      return 0;
    }
  }
  if ((*(byte *)(param_2 + 0x11) >> 1 & 1) != 0) {
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      plVar4 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar4 = *(long **)(param_2 + -8);
    }
    if (*plVar4 != 0) {
      *(long *)*param_1 = *plVar4;
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        param_2 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        param_2 = *(long *)(param_2 + -8);
      }
      uVar3 = FUN_00c15e98(param_1 + 1,*(undefined8 *)(param_2 + 0x18));
      return uVar3;
    }
  }
  return 0;
}


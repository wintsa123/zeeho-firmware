// 功能：功能未能确认；函数体调用了 FUN_00ed5eb0、FUN_00c15e98。
// rea decompile_all
// name: FUN_00e46030
// address: 0xe46030
// body: available
// range: 0xe46030-0xe460e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe460e0 to 0xc15e98 FUN_00c15e98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e46030(long *param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (*(char *)(param_2 + 0x10) != 'P') {
    return 0;
  }
  lVar3 = *(long *)(param_2 + -0x48);
  if (*(char *)(lVar3 + 0x10) != 'L') {
    return 0;
  }
  lVar6 = *(long *)(lVar3 + -0x18);
  lVar4 = *(long *)(param_2 + -0x30);
  lVar5 = *(long *)(lVar3 + -0x30);
  if ((*(long *)(param_2 + -0x18) != lVar6) || (lVar4 != lVar5)) {
    if (*(long *)(param_2 + -0x18) != lVar5) {
      return 0;
    }
    if (lVar4 != lVar6) {
      return 0;
    }
    if (lVar4 != lVar5) {
      uVar1 = FUN_00ed5eb0(*(ushort *)(lVar3 + 0x12) & 0x7fff);
      goto LAB_00e460b8;
    }
  }
  uVar1 = *(ushort *)(lVar3 + 0x12) & 0xffff7fff;
LAB_00e460b8:
  if ((uVar1 - 0x24 < 2) && (lVar5 == *param_1)) {
    uVar2 = FUN_00c15e98(param_1 + 1,lVar6);
    return uVar2;
  }
  return 0;
}


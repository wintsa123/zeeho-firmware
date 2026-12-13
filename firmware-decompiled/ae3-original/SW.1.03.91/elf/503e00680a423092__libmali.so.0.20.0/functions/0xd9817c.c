// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00d9817c
// address: 0xd9817c
// body: available
// range: 0xd9817c-0xd982cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d9817c(undefined8 *param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  
  uVar3 = (uint)*(byte *)(param_2 + 0x10);
  if (*(byte *)(param_2 + 0x10) < 0x18) {
    if (uVar3 != 5) {
      return false;
    }
    uVar3 = *(ushort *)(param_2 + 0x12) - 0x12;
    bVar1 = (*(ushort *)(param_2 + 0x12) - 0x19 & 0xffff) < 2;
    if (uVar3 >= 2 && !bVar1) {
      return uVar3 < 2 || bVar1;
    }
    if ((*(byte *)(param_2 + 0x11) >> 1 & 1) == 0) {
      return false;
    }
    if (1 < uVar3) {
      return false;
    }
    lVar5 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if (lVar5 == 0) {
      return false;
    }
    *(long *)*param_1 = lVar5;
    if (*(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18) !=
        param_1[1]) {
      return false;
    }
  }
  else {
    uVar2 = uVar3 - 0x2a;
    bVar1 = (uVar3 - 0x31 & 0xff) < 2;
    if (uVar2 >= 2 && !bVar1) {
      return uVar2 < 2 || bVar1;
    }
    if (((*(byte *)(param_2 + 0x11) >> 1 & 1) == 0) || (1 < uVar2)) {
      return false;
    }
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      plVar4 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar4 = *(long **)(param_2 + -8);
    }
    if (*plVar4 == 0) {
      return false;
    }
    *(long *)*param_1 = *plVar4;
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      param_2 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      param_2 = *(long *)(param_2 + -8);
    }
    if (param_1[1] != *(long *)(param_2 + 0x18)) {
      return false;
    }
  }
  return true;
}


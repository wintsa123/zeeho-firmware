// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00d4c094
// address: 0xd4c094
// body: available
// range: 0xd4c094-0xd4c14b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d4c094(long param_1,long *param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  
  lVar3 = *param_2;
  if (lVar3 == 0) {
    *(undefined1 *)(param_1 + 8) = 0;
    return param_1;
  }
  if (*(int *)(lVar3 + 0xa0) != 0) {
    uVar1 = *(int *)(lVar3 + 0xa0) - 1;
    uVar4 = (ulong)(uVar1 & ((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9));
    uVar6 = *(ulong *)(*(long *)(lVar3 + 0x90) + uVar4 * 0x10);
    if ((param_3 != uVar6) && (uVar6 != 0xfffffffffffffff8)) {
      iVar5 = 1;
      do {
        uVar2 = (int)uVar4 + iVar5;
        iVar5 = iVar5 + 1;
        uVar4 = (ulong)(uVar2 & uVar1);
        uVar6 = *(ulong *)(*(long *)(lVar3 + 0x90) + uVar4 * 0x10);
        if (param_3 == uVar6) break;
      } while (uVar6 != 0xfffffffffffffff8);
    }
  }
  FUN_00d530a0(param_1,lVar3,*(undefined8 *)(lVar3 + 0x70));
  return param_1;
}


// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00f0c32c
// address: 0xf0c32c
// body: available
// range: 0xf0c32c-0xf0c3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f0c32c(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  
  if ((*(byte *)((long)param_1 + 0x17) >> 5 & 1) == 0) {
    return 0;
  }
  uVar2 = *(uint *)(**(long **)*param_1 + 0x1b8);
  lVar5 = *(long *)(**(long **)*param_1 + 0x1a8);
  if (uVar2 != 0) {
    uVar4 = (ulong)(((uint)((ulong)param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9) & uVar2 - 1);
    lVar3 = uVar4 * 0x10;
    if (param_1 == *(undefined8 **)(lVar5 + lVar3)) {
LAB_00f0c370:
      return *(undefined8 *)(lVar5 + lVar3 + 8);
    }
    if (*(undefined8 **)(lVar5 + lVar3) != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar1 = (int)uVar4 + iVar6;
        iVar6 = iVar6 + 1;
        uVar4 = (ulong)(uVar1 & uVar2 - 1);
        lVar3 = uVar4 * 0x10;
        if (param_1 == *(undefined8 **)(lVar5 + lVar3)) goto LAB_00f0c370;
      } while (*(undefined8 **)(lVar5 + lVar3) != (undefined8 *)&DAT_fffffffffffffff8);
    }
  }
  return *(undefined8 *)(lVar5 + (ulong)uVar2 * 0x10 + 8);
}


// 功能：功能未能确认；函数体调用了 FUN_00e99134。
// rea decompile_all
// name: FUN_00c7a8fc
// address: 0xc7a8fc
// body: available
// range: 0xc7a8fc-0xc7aa0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00c7a8fc(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  
  if (*(byte *)(param_2 + 2) == 0xd) {
    uVar1 = *(uint *)(param_2 + 4) - 1;
    if (*(uint *)(param_2 + 4) < 0x41) {
      uVar3 = param_2[3];
    }
    else {
      uVar3 = *(ulong *)(param_2[3] + (ulong)(uVar1 >> 6) * 8);
    }
    if ((uVar3 & 1L << (ulong)(uVar1 & 0x3f)) != 0) {
      *(long **)*param_1 = param_2 + 3;
      return 1;
    }
  }
  if (((*(byte *)(param_2 + 2) < 0x11 && *(char *)(*param_2 + 8) == '\x10') &&
      (lVar2 = FUN_00e99134(param_2), lVar2 != 0)) && (*(char *)(lVar2 + 0x10) == '\r')) {
    uVar1 = *(uint *)(lVar2 + 0x20) - 1;
    if (*(uint *)(lVar2 + 0x20) < 0x41) {
      uVar3 = *(ulong *)(lVar2 + 0x18);
    }
    else {
      uVar3 = *(ulong *)(*(long *)(lVar2 + 0x18) + (ulong)(uVar1 >> 6) * 8);
    }
    if ((uVar3 & 1L << (uVar1 & 0x3f)) != 0) {
      *(long *)*param_1 = lVar2 + 0x18;
      return 1;
    }
  }
  return 0;
}


// 功能：功能未能确认；可见对 __popcountdi2 的调用。
// rea decompile_all
// name: FUN_00be0dbc
// address: 0xbe0dbc
// body: available
// range: 0xbe0dbc-0xbe0e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00be0dbc(ulong *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  
  plVar5 = (long *)*param_1;
  if (((ulong)plVar5 & 1) != 0) {
    uVar4 = __popcountdi2(~(-1L << ((ulong)plVar5 >> 0x3a)) & (ulong)plVar5 >> 1);
    return uVar4;
  }
  uVar2 = (int)plVar5[2] + 0x3fU >> 6;
  if (uVar2 == 0) {
    uVar7 = 0;
  }
  else {
    lVar8 = *plVar5;
    lVar6 = 0;
    uVar7 = 0;
    do {
      lVar1 = lVar6 * 8;
      lVar6 = lVar6 + 1;
      iVar3 = __popcountdi2(*(undefined8 *)(lVar8 + lVar1));
      uVar7 = uVar7 + iVar3;
    } while ((uint)lVar6 < uVar2);
  }
  return (ulong)uVar7;
}


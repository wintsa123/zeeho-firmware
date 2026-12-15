// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00fda054
// address: 0xfda054
// body: available
// range: 0xfda054-0xfda10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fda054(long *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar7 = *(uint *)(param_1 + 1) & 0x3f;
  if (uVar7 == 0) {
    uVar8 = 0;
    uVar7 = 0x40;
  }
  else {
    uVar8 = (ulong)(0x40 - uVar7);
  }
  lVar9 = *param_1;
  iVar4 = (int)((ulong)*(uint *)(param_1 + 1) + 0x3f >> 6);
  uVar1 = iVar4 - 1;
  uVar6 = ~(*(long *)(lVar9 + (long)(int)uVar1 * 8) << (uVar8 & 0x3f));
  uVar8 = LZCOUNT(uVar6);
  if (uVar6 == 0) {
    uVar8 = 0x40;
  }
  uVar2 = (uint)uVar8;
  if ((uVar7 != uVar2) || (iVar5 = iVar4 + -2, iVar5 < 0)) {
    return uVar8;
  }
  uVar6 = *(ulong *)(lVar9 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3) + -8
                    );
  if (uVar6 == 0xffffffffffffffff) {
    puVar3 = (ulong *)(lVar9 + (long)(iVar4 + -2) * 8 + -8);
    do {
      iVar5 = iVar5 + -1;
      uVar2 = (int)uVar8 + 0x40;
      uVar8 = (ulong)uVar2;
      if (iVar5 == -1) {
        return uVar8;
      }
      uVar6 = *puVar3;
      puVar3 = puVar3 + -1;
    } while (uVar6 == 0xffffffffffffffff);
  }
  return (ulong)(uVar2 + (int)LZCOUNT(~uVar6));
}


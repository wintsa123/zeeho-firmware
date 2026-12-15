// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00be0ed4
// address: 0xbe0ed4
// body: available
// range: 0xbe0ed4-0xbe0fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00be0ed4(ulong *param_1,int param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  
  plVar7 = (long *)*param_1;
  if (((ulong)plVar7 & 1) != 0) {
    uVar8 = -1L << ((ulong)(param_2 + 1) & 0x3f) &
            (-1L << ((ulong)plVar7 >> 0x3a) ^ 0xffffffffffffffffU) & (ulong)plVar7 >> 1;
    if ((uVar8 == 0) || ((ulong)plVar7 >> 0x3a <= (ulong)(param_2 + 1))) {
      return 0xffffffff;
    }
    uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    return LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
  }
  uVar5 = param_2 + 1;
  if (uVar5 != *(uint *)(plVar7 + 2)) {
    uVar4 = *(uint *)(plVar7 + 2) - 1;
    uVar2 = uVar5 >> 6;
    uVar3 = uVar4 >> 6;
    if (uVar2 <= uVar3) {
      uVar8 = 0xffffffffffffffff >> ((ulong)(0x40 - (uVar5 & 0x3f)) & 0x3f);
      if ((uVar5 & 0x3f) == 0) {
        uVar8 = 0;
      }
      uVar5 = uVar2;
      do {
        uVar6 = *(ulong *)(*plVar7 + (ulong)uVar5 * 8);
        uVar1 = uVar6 & ~uVar8;
        if (uVar2 != uVar5) {
          uVar1 = uVar6;
        }
        uVar6 = uVar1 & 0xffffffffffffffffU >> (~uVar4 & 0x3f);
        if (uVar3 != uVar5) {
          uVar6 = uVar1;
        }
        if (uVar6 != 0) {
          uVar8 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
          uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
          uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
          uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
          return (ulong)((int)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) + uVar5 * 0x40);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 <= uVar3);
    }
  }
  return 0xffffffff;
}


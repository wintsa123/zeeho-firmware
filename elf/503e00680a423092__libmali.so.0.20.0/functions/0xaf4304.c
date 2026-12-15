// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00af4304
// address: 0xaf4304
// body: available
// range: 0xaf4304-0xaf4477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00af4304(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  long *plVar10;
  undefined8 uVar11;
  
  plVar10 = *(long **)(param_1 + 0x98);
  uVar9 = *(uint *)(plVar10 + 2);
  if (uVar9 != 0) {
    uVar2 = uVar9 - 1 >> 6;
    uVar5 = 0;
    do {
      uVar8 = *(ulong *)(*plVar10 + uVar5 * 8);
      uVar4 = (uint)uVar5;
      uVar5 = uVar8 & 0xffffffffffffffffU >> (~(uVar9 - 1) & 0x3f);
      if (uVar2 != uVar4) {
        uVar5 = uVar8;
      }
      if (uVar5 != 0) {
        uVar5 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
        uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
        uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
        uVar11 = 1;
        uVar2 = (int)LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20) + uVar4 * 0x40;
        if (uVar2 == 0xffffffff) goto LAB_00af4354;
        iVar1 = *(int *)(*(long *)(param_1 + 0x90) + (ulong)uVar2 * 0x70 + 0x10);
        goto joined_r0x00af43a0;
      }
      uVar5 = (ulong)(uVar4 + 1);
    } while (uVar4 + 1 <= uVar2);
  }
  uVar11 = 1;
LAB_00af4354:
  *(undefined8 *)(param_1 + 0x98) = 0;
  return uVar11;
joined_r0x00af43a0:
  if (iVar1 < 1) {
    uVar11 = 0;
    *(ulong *)(**(long **)(param_1 + 0x98) + (ulong)(uVar2 >> 6) * 8) =
         *(ulong *)(**(long **)(param_1 + 0x98) + (ulong)(uVar2 >> 6) * 8) &
         (1L << (uVar2 & 0x3f) ^ 0xffffffffffffffffU);
    uVar9 = *(uint *)(plVar10 + 2);
  }
  uVar2 = uVar2 + 1;
  if (uVar2 == uVar9) goto LAB_00af4354;
  uVar4 = uVar2 >> 6;
  uVar3 = uVar9 - 1 >> 6;
  if (uVar3 < uVar4) goto LAB_00af4354;
  uVar5 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar2 & 0x3f)) & 0x3f));
  uVar7 = uVar4;
  if ((uVar2 & 0x3f) == 0) {
    uVar5 = 0xffffffffffffffff;
  }
  while( true ) {
    uVar6 = *(ulong *)(*plVar10 + (ulong)uVar7 * 8);
    uVar8 = uVar6 & uVar5;
    if (uVar4 != uVar7) {
      uVar8 = uVar6;
    }
    uVar6 = uVar8 & 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar9 - 1 & 0x3f)) & 0x3f);
    if (uVar3 != uVar7) {
      uVar6 = uVar8;
    }
    if (uVar6 != 0) break;
    uVar7 = uVar7 + 1;
    if (uVar3 < uVar7) goto LAB_00af4354;
  }
  uVar5 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
  uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
  uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
  uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
  uVar2 = (int)LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20) + uVar7 * 0x40;
  if (uVar2 == 0xffffffff) goto LAB_00af4354;
  iVar1 = *(int *)(*(long *)(param_1 + 0x90) + (ulong)uVar2 * 0x70 + 0x10);
  goto joined_r0x00af43a0;
}


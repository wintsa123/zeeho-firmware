// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00fd878c
// address: 0xfd878c
// body: available
// range: 0xfd878c-0xfd8923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd878c(ulong *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar5 = (uint)param_1[1];
  uVar1 = uVar5 - 1 & 0x3f;
  if (uVar5 < 0x41) {
    uVar6 = *param_1;
    uVar7 = uVar6;
  }
  else {
    uVar6 = *param_1;
    uVar7 = *(ulong *)(uVar6 + (ulong)(uVar5 - 1 >> 6) * 8);
  }
  uVar12 = param_2 >> 6 & 0x3ffffff;
  uVar8 = (uint)((ulong)uVar5 + 0x3f >> 6);
  uVar5 = uVar8 - (int)uVar12;
  if (uVar5 != 0) {
    uVar3 = uVar8 - 1;
    uVar11 = (ulong)(0x3f - uVar1);
    uVar2 = (uint)param_2 & 0x3f;
    *(long *)(uVar6 + (ulong)uVar3 * 8) =
         (*(long *)(uVar6 + (ulong)uVar3 * 8) << (uVar11 & 0x3f)) >> (uVar11 & 0x3f);
    if ((param_2 & 0x3f) == 0) {
      memmove((void *)*param_1,(void *)((long)*param_1 + uVar12 * 8),
              ((ulong)uVar5 & 0x1fffffff) << 3);
      uVar6 = *param_1;
    }
    else {
      lVar10 = 0;
      if (uVar5 - 1 != 0) {
        uVar9 = (int)uVar12 + 1;
        lVar10 = 0;
        do {
          uVar11 = *param_1;
          uVar4 = uVar9 - 1;
          uVar6 = (ulong)uVar9;
          uVar9 = uVar9 + 1;
          *(ulong *)(uVar11 + lVar10) =
               *(long *)(uVar11 + uVar6 * 8) << ((ulong)(0x40 - uVar2) & 0x3f) |
               *(ulong *)(uVar11 + (ulong)uVar4 * 8) >> uVar2;
          lVar10 = lVar10 + 8;
        } while (uVar9 != uVar8);
        lVar10 = (ulong)(uVar5 - 1) << 3;
      }
      *(ulong *)(*param_1 + lVar10) = *(ulong *)(*param_1 + (ulong)uVar3 * 8) >> uVar2;
      *(long *)(*param_1 + lVar10) = (*(long *)(*param_1 + lVar10) << uVar2) >> uVar2;
      uVar6 = *param_1;
    }
  }
  memset((void *)(uVar6 + (ulong)uVar5 * 8),-(uint)((uVar7 & 1L << uVar1) != 0),uVar12 << 3);
  uVar1 = (uint)param_1[1];
  uVar7 = 0xffffffffffffffff >> (-uVar1 & 0x3f);
  if (uVar1 < 0x41) {
    *param_1 = *param_1 & uVar7;
    return;
  }
  uVar1 = (int)((ulong)uVar1 + 0x3f >> 6) - 1;
  *(ulong *)(*param_1 + (ulong)uVar1 * 8) = *(ulong *)(*param_1 + (ulong)uVar1 * 8) & uVar7;
  return;
}


// 功能：功能未能确认。
// rea decompile_all
// name: FUN_005238e0
// address: 0x5238e0
// body: available
// range: 0x5238e0-0x523a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_005238e0(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  
  uVar7 = param_2 >> 0x34 & 0x7ff;
  uVar5 = param_2 & 0xfffffffffffff;
  lVar8 = -((long)param_2 >> 0x3f);
  if (uVar7 != 0) {
    if (uVar7 == 0x7ff) {
      *param_1 = param_2 & 0x7ffffffffffff | 0x7ff0000000000000 | param_2 & 0x8000000000000 |
                 lVar8 << 0x3f;
      return 1;
    }
    uVar5 = uVar5 | 0x10000000000000;
  }
  if (uVar5 == 0 && uVar7 == 0) {
    uVar5 = 0;
    if (lVar8 != 0) {
      uVar5 = 0x8000000000000000;
    }
    *param_1 = uVar5;
    return 1;
  }
  lVar10 = uVar7 - 0x433;
  if (uVar7 == 0) {
    lVar10 = -0x432;
  }
  do {
    uVar7 = uVar5;
    lVar3 = lVar10;
    uVar5 = uVar7 * 2;
    lVar10 = lVar3 + -1;
  } while (-1 < (long)uVar5);
  bVar2 = (uVar5 & 0x1ff) != 0;
  uVar11 = (uint)bVar2;
  uVar9 = (uint)((uVar7 & 0x7fffffffffffffff) >> 9) & 1;
  uVar12 = (uint)(uVar7 >> 8) & 1;
  uVar5 = (uVar7 & 0x7fffffffffffffff) >> 10;
  if (lVar3 + 0x3e == -0x3fe || -(lVar3 + 0x3e) < 0x3fe) {
    uVar7 = lVar3 + 0x43d << 0x34;
  }
  else {
    uVar4 = -(lVar3 + -1) - 0x43d;
    if (uVar4 == 1) {
      uVar6 = (uint)uVar5;
      uVar11 = uVar11 | uVar12;
      uVar5 = (uVar7 & 0x7fffffffffffffff) >> 0xb;
      uVar7 = 0;
      uVar12 = uVar9;
      uVar9 = uVar6 & 1;
    }
    else {
      uVar13 = 1L << ((ulong)((int)uVar4 - 2) & 0x3f);
      uVar7 = 0;
      uVar11 = (uint)((uVar13 - 1 & uVar5) != 0 ||
                     (bVar2 || ((char)uVar12 != '\0' || (char)uVar9 != '\0')));
      uVar13 = uVar13 & uVar5;
      uVar1 = 1L << ((ulong)((int)uVar4 - 1) & 0x3f) & uVar5;
      uVar5 = uVar5 >> (uVar4 & 0x3f);
      uVar12 = (uint)(uVar13 != 0);
      uVar9 = (uint)(uVar1 != 0);
    }
  }
  *param_1 = uVar7 | lVar8 << 0x3f | uVar5 & 0xfffffffffffff;
  return (uVar11 | (uVar12 ^ 1) <= uVar9) ^ 1;
}


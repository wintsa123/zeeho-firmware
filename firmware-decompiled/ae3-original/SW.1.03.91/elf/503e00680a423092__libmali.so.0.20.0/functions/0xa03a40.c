// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00a03a40
// address: 0xa03a40
// body: available
// range: 0xa03a40-0xa03c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a03a40(long param_1,undefined8 *param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  long lVar13;
  
  uVar7 = *(ulong *)*param_2;
  uVar12 = uVar7 >> 1 & 3;
  if (uVar12 != 0) {
    uVar6 = ((ulong *)*param_2)[(ulong)*(uint *)(param_2 + 1) * 3 + -2];
    uVar10 = uVar6 >> 1 & 3;
    if (uVar10 != 0) {
      uVar7 = uVar7 & 0xfffffffffffffff8;
      lVar13 = *(long *)(param_1 + 0x98);
      if ((uVar7 == 0) || (*(long *)(uVar7 + 0x10) == 0)) {
        uVar2 = *(uint *)(lVar13 + 0x1a0);
        puVar11 = *(ulong **)(lVar13 + 0x198);
        puVar1 = puVar11 + (ulong)uVar2 * 2;
        for (lVar8 = (long)((ulong)uVar2 * 0x10) >> 4; uVar9 = (uint)uVar12, 0 < lVar8;
            lVar8 = (lVar8 - lVar4) + -1) {
          uVar3 = *(uint *)((puVar11[(lVar8 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
                  (uint)(puVar11[(lVar8 >> 1) * 2] >> 1) & 3;
          lVar5 = lVar8 >> 1;
          while (lVar4 = lVar5, (uVar9 | *(uint *)(uVar7 + 0x18)) <= uVar3) {
            if (lVar4 == 0) goto LAB_00a03bec;
            lVar5 = lVar4 >> 1;
            lVar8 = lVar4;
            uVar3 = *(uint *)((puVar11[(lVar4 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
                    (uint)(puVar11[(lVar4 >> 1) * 2] >> 1) & 3;
          }
          puVar11 = puVar11 + lVar4 * 2 + 2;
        }
LAB_00a03bec:
        if (puVar1 == puVar11) {
          if (uVar2 != 0) {
            puVar11 = puVar11 + -2;
          }
        }
        else if ((*(uint *)(uVar7 + 0x18) | uVar9) <
                 (*(uint *)((*puVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar11 >> 1) & 3)) {
          puVar11 = puVar11 + -2;
        }
        uVar7 = puVar11[1];
      }
      else {
        uVar7 = *(ulong *)(*(long *)(uVar7 + 0x10) + 0x20);
      }
      uVar6 = uVar6 & 0xfffffffffffffff8;
      if ((uVar6 == 0) || (*(long *)(uVar6 + 0x10) == 0)) {
        uVar2 = *(uint *)(lVar13 + 0x1a0);
        puVar11 = *(ulong **)(lVar13 + 0x198);
        puVar1 = puVar11 + (ulong)uVar2 * 2;
        for (lVar13 = (long)((ulong)uVar2 * 0x10) >> 4; uVar9 = (uint)uVar10, 0 < lVar13;
            lVar13 = (lVar13 - lVar8) + -1) {
          while (lVar8 = lVar13 >> 1,
                (uVar9 | *(uint *)(uVar6 + 0x18)) <=
                (*(uint *)((puVar11[lVar8 * 2] & 0xfffffffffffffff8) + 0x18) |
                (uint)(puVar11[lVar8 * 2] >> 1) & 3)) {
            lVar13 = lVar8;
            if (lVar8 == 0) goto LAB_00a03b1c;
          }
          puVar11 = puVar11 + lVar8 * 2 + 2;
        }
LAB_00a03b1c:
        if (puVar1 == puVar11) {
          if (uVar2 != 0) {
            puVar11 = puVar11 + -2;
          }
        }
        else if ((*(uint *)(uVar6 + 0x18) | uVar9) <
                 (*(uint *)((*puVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar11 >> 1) & 3)) {
          puVar11 = puVar11 + -2;
        }
        uVar12 = puVar11[1];
      }
      else {
        uVar12 = *(ulong *)(*(long *)(uVar6 + 0x10) + 0x20);
      }
      if (uVar7 != uVar12) {
        uVar7 = 0;
      }
      return uVar7;
    }
  }
  return 0;
}


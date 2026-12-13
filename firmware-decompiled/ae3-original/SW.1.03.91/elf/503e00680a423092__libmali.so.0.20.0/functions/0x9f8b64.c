// 功能：功能未能确认。
// rea decompile_all
// name: FUN_009f8b64
// address: 0x9f8b64
// body: available
// range: 0x9f8b64-0x9f8da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009f8b64(undefined8 *param_1,undefined8 *param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  long lVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  uint uVar13;
  
  puVar7 = (ulong *)*param_1;
  puVar11 = (ulong *)*param_2 + (ulong)*(uint *)(param_2 + 1) * 3;
  uVar13 = *(uint *)((*puVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar7 >> 1) & 3;
  uVar1 = *(uint *)((*param_3 & 0xfffffffffffffff8) + 0x18) | (uint)(*param_3 >> 1) & 3;
  puVar4 = puVar7;
  if (uVar13 < uVar1) {
    for (lVar9 = ((long)((ulong)*(uint *)(param_1 + 1) * 0x18) >> 3) * -0x5555555555555555;
        0 < lVar9; lVar9 = (lVar9 - lVar5) + -1) {
      while (lVar5 = lVar9 >> 1,
            uVar1 < (*(uint *)((puVar4[lVar5 * 3] & 0xfffffffffffffff8) + 0x18) |
                    (uint)(puVar4[lVar5 * 3] >> 1) & 3)) {
        lVar9 = lVar5;
        if (lVar5 == 0) goto LAB_009f8d18;
      }
      puVar4 = puVar4 + lVar5 * 3 + 3;
    }
LAB_009f8d18:
    if (puVar7 != puVar4) {
      puVar4 = puVar4 + -3;
    }
  }
  else {
    if (uVar13 <= uVar1) {
      return 1;
    }
    if ((puVar11 != param_3 + 3) &&
       ((*(uint *)((param_3[3] & 0xfffffffffffffff8) + 0x18) | (uint)(param_3[3] >> 1) & 3) <=
        uVar13)) {
      for (lVar9 = ((long)puVar11 - (long)param_3 >> 3) * -0x5555555555555555; 0 < lVar9;
          lVar9 = (lVar9 - lVar5) + -1) {
        while (lVar5 = lVar9 >> 1,
              uVar13 < (*(uint *)((param_3[lVar5 * 3] & 0xfffffffffffffff8) + 0x18) |
                       (uint)(param_3[lVar5 * 3] >> 1) & 3)) {
          lVar9 = lVar5;
          if (lVar5 == 0) goto LAB_009f8d90;
        }
        param_3 = param_3 + lVar5 * 3 + 3;
      }
LAB_009f8d90:
      if ((ulong *)*param_2 != param_3) {
        param_3 = param_3 + -3;
      }
    }
  }
  if ((puVar11 != param_3) && (puVar4 != puVar7 + (ulong)*(uint *)(param_1 + 1) * 3)) {
    uVar12 = *param_3;
    uVar13 = *(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18);
    puVar7 = puVar7 + (ulong)*(uint *)(param_1 + 1) * 3;
    do {
      uVar8 = *puVar4;
      uVar2 = uVar13 | (uint)(uVar12 >> 1) & 3;
      uVar1 = *(uint *)((uVar8 & 0xfffffffffffffff8) + 0x18);
      uVar3 = uVar1 | (uint)(uVar8 >> 1) & 3;
      if (uVar2 < uVar3) {
        puVar6 = puVar4;
        puVar10 = puVar11;
        puVar11 = puVar7;
        uVar12 = uVar8;
        uVar13 = uVar1;
        puVar4 = param_3;
        if (uVar3 < (*(uint *)((param_3[1] & 0xfffffffffffffff8) + 0x18) |
                    (uint)(param_3[1] >> 1) & 3)) {
          return 1;
        }
      }
      else {
        puVar6 = param_3;
        puVar10 = puVar7;
        if (uVar2 < (*(uint *)((puVar4[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar4[1] >> 1) & 3
                    )) {
          return 1;
        }
      }
      puVar4 = puVar4 + 3;
      param_3 = puVar6;
      puVar7 = puVar10;
    } while (puVar4 != puVar10);
  }
  return 0;
}


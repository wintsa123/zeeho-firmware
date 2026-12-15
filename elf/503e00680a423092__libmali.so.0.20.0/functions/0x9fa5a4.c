// 功能：功能未能确认。
// rea decompile_all
// name: FUN_009fa5a4
// address: 0x9fa5a4
// body: available
// range: 0x9fa5a4-0x9fa6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009fa5a4(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  uint uVar3;
  bool bVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  puVar7 = (undefined8 *)param_1[2];
  uVar3 = *(uint *)(param_1 + 5);
  lVar9 = param_1[4];
  uVar6 = (param_1[3] - (long)puVar7 >> 3) * -0x5555555555555555;
  puVar11 = *(undefined8 **)*param_1;
  uVar1 = (ulong)uVar3;
  if (uVar6 < uVar3) {
    uVar1 = uVar6;
  }
  puVar8 = (undefined8 *)(lVar9 + (ulong)uVar3 * 0x18);
  puVar5 = puVar7 + uVar1 * 3;
  param_1[2] = puVar5;
  if (puVar7 != puVar5) {
    puVar5 = puVar5 + -3;
    do {
      while ((puVar10 = puVar7 + -3, puVar7 == puVar11 ||
             ((*(uint *)((puVar7[-3] & 0xfffffffffffffff8) + 0x18) |
              (uint)((ulong)puVar7[-3] >> 1) & 3) <=
              (*(uint *)((puVar8[-3] & 0xfffffffffffffff8) + 0x18) |
              (uint)((ulong)puVar8[-3] >> 1) & 3)))) {
        puVar10 = puVar8 + -3;
        bVar4 = puVar7 == puVar5;
        uVar2 = puVar8[-2];
        *puVar5 = *puVar10;
        puVar5[1] = uVar2;
        puVar5[2] = puVar8[-1];
        puVar5 = puVar5 + -3;
        puVar8 = puVar10;
        if (bVar4) goto LAB_009fa690;
      }
      uVar2 = puVar7[-2];
      *puVar5 = *puVar10;
      puVar5[1] = uVar2;
      puVar5[2] = puVar7[-1];
      bVar4 = puVar10 != puVar5;
      puVar5 = puVar5 + -3;
      puVar7 = puVar10;
    } while (bVar4);
LAB_009fa690:
    lVar9 = param_1[4];
  }
  *(int *)(param_1 + 5) = (int)((long)puVar8 - lVar9 >> 3) * -0x55555555;
  return;
}


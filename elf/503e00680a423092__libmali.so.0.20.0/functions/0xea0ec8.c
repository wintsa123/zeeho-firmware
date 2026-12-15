// 功能：功能未能确认；检查条件 param_2 == 0x69。
// rea decompile_all
// name: FUN_00ea0ec8
// address: 0xea0ec8
// body: available
// range: 0xea0ec8-0xea1087 inclusive
// range: 0xea1574-0xea157b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ea0ec8(long param_1,uint param_2,uint param_3,char param_4,long param_5)

{
  uint uVar1;
  uint *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  
  puVar9 = *(uint **)(param_1 + 0x30);
  lVar4 = (long)((ulong)*(uint *)(param_1 + 0x38) * 8) >> 3;
  puVar7 = puVar9;
  if (lVar4 != 0) {
    do {
      lVar5 = lVar4 >> 1;
      uVar8 = (uint)(byte)puVar7[lVar5 * 2];
      uVar1 = puVar7[lVar5 * 2];
      puVar2 = puVar7 + lVar5 * 2;
      if (param_2 <= (byte)puVar7[lVar5 * 2]) {
        while ((lVar6 = lVar5, param_2 < uVar8 || (param_3 <= uVar1 >> 8))) {
          if (lVar6 == 0) goto LAB_00ea0f88;
          lVar5 = lVar6 >> 1;
          uVar8 = (uint)(byte)puVar7[lVar5 * 2];
          uVar1 = puVar7[lVar5 * 2];
          puVar2 = puVar7 + lVar5 * 2;
          lVar4 = lVar6;
          if (uVar8 < param_2) goto LAB_00ea0f74;
        }
        lVar5 = lVar6;
      }
LAB_00ea0f74:
      puVar7 = puVar2 + 2;
      lVar4 = (lVar4 - lVar5) + -1;
    } while (0 < lVar4);
  }
LAB_00ea0f88:
  if (((puVar9 + (ulong)*(uint *)(param_1 + 0x38) * 2 != puVar7) && ((byte)*puVar7 == param_2)) &&
     ((param_3 == *puVar7 >> 8 || (param_2 == 0x69)))) {
    if (param_4 == '\0') {
      return (ulong)*(ushort *)((long)puVar7 + 6);
    }
    return (ulong)(ushort)puVar7[1];
  }
  if (param_2 == 0x69) {
    if ((puVar9 != puVar7) && ((char)puVar7[-2] == 'i')) {
      if (param_4 == '\0') {
        return (ulong)*(ushort *)((long)puVar7 + -2);
      }
      return (ulong)(ushort)puVar7[-1];
    }
  }
  else if (param_2 == 0x76) {
                    /* WARNING: Could not emulate address calculation at 0x00ea1078 */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&UNK_00ea1088 +
                      (long)*(short *)(&DAT_012b89b4 +
                                      (ulong)(*(byte *)(*(long *)(param_5 + 0x18) + 8) - 1) * 2) * 4
                      ))();
    return uVar3;
  }
                    /* WARNING: Could not emulate address calculation at 0x00ea0fc8 */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)((long)*(short *)(&DAT_012b8994 + (ulong)(*(byte *)(param_5 + 8) - 1) * 2) * 4 +
                    0xea0fd8))();
  return uVar3;
}


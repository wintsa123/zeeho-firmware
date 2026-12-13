// 功能：功能未能确认。
// rea decompile_all
// name: FUN_006d8788
// address: 0x6d8788
// body: available
// range: 0x6d8788-0x6d892f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_006d8788(long param_1,short param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  
  uVar1 = *(ushort *)(param_1 + 6);
  uVar8 = (ulong)uVar1;
  uVar7 = (uint)uVar1 + (uint)*(byte *)(param_1 + 5);
  uVar10 = uVar7 & 0xffff;
  uVar9 = uVar10 - uVar1;
  if ((long)((ulong)uVar9 << 0x20) >> 0x22 < 1) {
LAB_006d8898:
    uVar7 = uVar7 & 0xffff;
    uVar11 = uVar8;
    if (uVar9 != 2) {
      if (uVar9 != 3) {
        if (uVar9 != 1) {
          return (ulong)uVar7;
        }
        goto LAB_006d8910;
      }
      if (*(short *)(&DAT_01263200 + uVar8 * 4) == param_2) {
        return uVar8;
      }
      uVar11 = (ulong)(ushort)((short)uVar8 + 1);
    }
    if (*(short *)(&DAT_01263200 + uVar11 * 4) != param_2) {
      uVar8 = (ulong)(ushort)((short)uVar11 + 1);
LAB_006d8910:
      if (*(short *)(&DAT_01263200 + uVar8 * 4) == param_2) {
        uVar7 = (uint)uVar8;
      }
      return (ulong)uVar7;
    }
  }
  else {
    uVar11 = uVar8;
    if (*(short *)(&DAT_01263200 + uVar8 * 4) != param_2) {
      if (*(short *)(&DAT_01263200 + (ulong)(ushort)(uVar1 + 1) * 4) == param_2) {
        return (ulong)(ushort)(uVar1 + 1);
      }
      if (*(short *)(&DAT_01263200 + (ulong)(ushort)(uVar1 + 2) * 4) == param_2) {
        return (ulong)(ushort)(uVar1 + 2);
      }
      uVar11 = (ulong)(ushort)(uVar1 + 3);
      if (*(short *)(&DAT_01263200 + uVar11 * 4) != param_2) {
        uVar5 = uVar1 + 7;
        do {
          uVar11 = (ulong)uVar5;
          uVar6 = (uint)uVar5;
          uVar3 = uVar5 - 1;
          uVar4 = uVar5 - 2;
          uVar2 = uVar6 - 3;
          uVar5 = uVar5 + 4;
          uVar8 = (ulong)(ushort)uVar2;
          if (uVar6 == ((uint)(ushort)(uVar1 + 3) + ((int)uVar9 >> 2) * 4 & 0xffff)) {
            uVar9 = uVar10 - (uVar2 & 0xffff);
            goto LAB_006d8898;
          }
          if (*(short *)(&DAT_01263200 + uVar8 * 4) == param_2) {
            return uVar8;
          }
          if (*(short *)(&DAT_01263200 + (ulong)uVar4 * 4) == param_2) {
            return (ulong)uVar4;
          }
          if (*(short *)(&DAT_01263200 + (ulong)uVar3 * 4) == param_2) {
            return (ulong)uVar3;
          }
        } while (*(short *)(&DAT_01263200 + uVar11 * 4) != param_2);
      }
    }
  }
  return uVar11;
}


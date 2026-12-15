// 功能：功能未能确认；函数体调用了 FUN_00acac60。
// rea decompile_all
// name: FUN_00a864dc
// address: 0xa864dc
// body: available
// range: 0xa864dc-0xa865e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a864dc(long param_1,long param_2,long *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  ushort *puVar12;
  
  lVar7 = (ulong)*(uint *)(param_2 + 0xd8) * 0x40;
  lVar6 = *(long *)(param_1 + 0xc18);
  lVar10 = *(long *)(param_1 + 0xc10);
  uVar2 = *(ushort *)(*(long *)(param_1 + 0xa10) + lVar7);
  uVar5 = (uint)uVar2;
  puVar12 = (ushort *)(*(long *)(param_1 + 0xa10) + lVar7);
  puVar1 = puVar12 + 0x20;
  if (uVar2 != 0) {
    uVar8 = 0;
    do {
      puVar12 = puVar12 + 2;
      uVar9 = (uint)((ulong)(lVar6 - lVar10) >> 2);
      uVar5 = uVar5 - 1;
      if (uVar9 != (uint)uVar8) {
        do {
          lVar7 = *(long *)(param_1 + 0xc10) + uVar8 * 4;
          uVar3 = *(ushort *)(*(long *)(param_1 + 0xc10) + uVar8 * 4) - 1;
          if (uVar5 <= uVar3) {
            if (uVar5 == uVar3) {
              uVar11 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
              uVar5 = *(uint *)(*param_3 + (long)(int)uVar5 * 4);
              if (((int)*(short *)(lVar7 + 2) < (int)uVar5) && (uVar5 < 0x8000)) {
                *(short *)(lVar7 + 2) = (short)uVar5;
              }
              goto LAB_00a86564;
            }
            break;
          }
          uVar3 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar3;
        } while (uVar9 != uVar3);
      }
      uVar11 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
LAB_00a86564:
      lVar7 = *(long *)(*(long *)(param_1 + 0x8f8) + 0x58);
      if (*(int *)(lVar7 + uVar11) == 0) {
        uVar4 = FUN_00acac60();
        *(undefined4 *)(lVar7 + uVar11) = uVar4;
      }
    } while ((puVar1 != puVar12) && (uVar5 = (uint)*puVar12, uVar5 != 0));
  }
  return;
}


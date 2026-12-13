// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00ad6f40
// address: 0xad6f40
// body: available
// range: 0xad6f40-0xad7093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ad6f40(long param_1)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  
  puVar6 = *(ulong **)(param_1 + 0x40);
  while( true ) {
    if ((ulong *)(*(long *)(param_1 + 0x28) + 0x18) == puVar6) {
      return *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x98) + 0x108) +
                        (ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0x30) * 0x10 + 8);
    }
    if (1 < (ushort)(*(short *)puVar6[3] - 0xcU)) break;
    if (((uint)*puVar6 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar6 + 0x36) >> 3 & 1) != 0) {
        puVar6 = (ulong *)puVar6[1];
      }
    }
    puVar6 = (ulong *)puVar6[1];
  }
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x98);
  uVar3 = *(ushort *)((long)puVar6 + 0x36);
  puVar5 = puVar6;
  uVar4 = uVar3;
  while ((uVar4 >> 2 & 1) != 0) {
    puVar5 = (ulong *)(*puVar5 & 0xfffffffffffffff8);
    uVar4 = *(ushort *)((long)puVar5 + 0x36);
  }
  while ((uVar3 >> 3 & 1) != 0) {
    puVar6 = (ulong *)puVar6[1];
    uVar3 = *(ushort *)((long)puVar6 + 0x36);
  }
  while (((ulong *)puVar6[1] != puVar5 && ((ushort)(*(short *)puVar5[3] - 0xcU) < 2))) {
    puVar5 = (ulong *)puVar5[1];
  }
  uVar2 = *(uint *)(lVar8 + 0x100);
  lVar8 = *(long *)(lVar8 + 0xf0);
  if (uVar2 != 0) {
    uVar7 = (ulong)(((uint)((ulong)puVar5 >> 4) & 0xfffffff ^ (uint)puVar5 >> 9) & uVar2 - 1);
    lVar10 = lVar8 + uVar7 * 0x10;
    puVar6 = *(ulong **)(lVar8 + uVar7 * 0x10);
    if (puVar5 == puVar6) goto LAB_00ad7040;
    if (puVar6 != (ulong *)&DAT_fffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar1 = (int)uVar7 + iVar9;
        iVar9 = iVar9 + 1;
        uVar7 = (ulong)(uVar1 & uVar2 - 1);
        lVar10 = lVar8 + uVar7 * 0x10;
        puVar6 = *(ulong **)(lVar8 + uVar7 * 0x10);
        if (puVar5 == puVar6) goto LAB_00ad7040;
      } while (puVar6 != (ulong *)&DAT_fffffffffffffff8);
    }
  }
  lVar10 = lVar8 + (ulong)uVar2 * 0x10;
LAB_00ad7040:
  return *(ulong *)(lVar10 + 8) & 0xfffffffffffffff8 | 4;
}


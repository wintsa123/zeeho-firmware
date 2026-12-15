// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00cdc174
// address: 0xcdc174
// body: available
// range: 0xcdc174-0xcdc27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cdc174(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  
  if (0x17 < *(byte *)(param_3 + 0x10)) {
    uVar8 = *(ulong *)(param_3 + 0x28);
    uVar11 = *(ulong *)(param_2 + 0x28);
    if (uVar8 != uVar11) {
      lVar9 = *param_1;
      iVar4 = 1;
      if ((int)param_1[2] != 0) {
        uVar2 = (int)param_1[2] - 1;
        uVar6 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar2);
        lVar7 = uVar6 * 0x10;
        uVar10 = *(ulong *)(lVar9 + lVar7);
        while (uVar8 != uVar10) {
          if (uVar10 == 0xfffffffffffffff8) {
            return 1;
          }
          uVar1 = (int)uVar6 + iVar4;
          iVar4 = iVar4 + 1;
          uVar6 = (ulong)(uVar1 & uVar2);
          lVar7 = uVar6 * 0x10;
          uVar10 = *(ulong *)(lVar9 + lVar7);
        }
        lVar7 = *(long *)(lVar9 + lVar7 + 8);
        iVar4 = 1;
        if (lVar7 != 0) {
          uVar8 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar2);
          lVar3 = uVar8 * 0x10;
          uVar6 = *(ulong *)(lVar9 + lVar3);
          while (uVar11 != uVar6) {
            if (uVar6 == 0xfffffffffffffff8) {
              return 0;
            }
            uVar1 = (int)uVar8 + iVar4;
            iVar4 = iVar4 + 1;
            uVar8 = (ulong)(uVar1 & uVar2);
            lVar3 = uVar8 * 0x10;
            uVar6 = *(ulong *)(lVar9 + lVar3);
          }
          for (plVar5 = *(long **)(lVar9 + lVar3 + 8); plVar5 != (long *)lVar7;
              plVar5 = (long *)*plVar5) {
            if (plVar5 == (long *)0x0) {
              return 0;
            }
          }
        }
      }
    }
  }
  return 1;
}


// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00e56908
// address: 0xe56908
// body: available
// range: 0xe56908-0xe569fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e56908(long param_1,long param_2)

{
  int iVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    uVar8 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    puVar7 = (ulong *)(param_2 + uVar8 * -0x18);
  }
  else {
    puVar7 = *(ulong **)(param_2 + -8);
    uVar8 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  }
  puVar2 = puVar7 + uVar8 * 3;
  if (puVar7 != puVar2) {
    uVar4 = *(uint *)(param_1 + 0x88);
    lVar9 = *(long *)(param_1 + 0x78);
    uVar5 = uVar4 - 1;
    do {
      uVar8 = *puVar7;
      if (uVar4 != 0) {
        uVar3 = ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar5;
        uVar6 = (ulong)uVar3;
        uVar10 = *(ulong *)(lVar9 + uVar6 * 8);
        if (uVar8 != uVar10) {
          if (uVar10 == 0xfffffffffffffff8) goto LAB_00e5694c;
          iVar1 = 2;
          uVar3 = uVar3 + 1 & uVar5;
          uVar10 = *(ulong *)(lVar9 + (ulong)uVar3 * 8);
          while (uVar6 = (ulong)uVar3, uVar8 != uVar10) {
            if (uVar10 == 0xfffffffffffffff8) goto LAB_00e5694c;
            uVar3 = uVar3 + iVar1;
            iVar1 = iVar1 + 1;
            uVar3 = uVar3 & uVar5;
            uVar10 = *(ulong *)(lVar9 + (ulong)uVar3 * 8);
          }
        }
        if (lVar9 + uVar6 * 8 != lVar9 + (ulong)uVar4 * 8) {
          return 1;
        }
      }
LAB_00e5694c:
      puVar7 = puVar7 + 3;
    } while (puVar2 != puVar7);
  }
  return 0;
}


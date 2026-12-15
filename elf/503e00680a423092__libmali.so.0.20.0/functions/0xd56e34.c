// 功能：功能未能确认；函数体调用了 FUN_00d567f4。
// rea decompile_all
// name: FUN_00d56e34
// address: 0xd56e34
// body: available
// range: 0xd56e34-0xd56f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d56e34(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  
  lVar6 = *(long *)(param_1 + 0x58);
LAB_00d56e40:
  do {
    puVar8 = *(ulong **)(lVar6 + -0x28);
    if (puVar8 == *(ulong **)(*(long *)(lVar6 + -0x30) + 0x38)) {
      return;
    }
    while( true ) {
      lVar10 = *(long *)(lVar6 + -0x28) + 8;
      *(long *)(lVar6 + -0x28) = lVar10;
      if (lVar10 == *(long *)(lVar6 + -0x18)) {
        lVar10 = *(long *)(lVar6 + -0x10);
        *(long *)(lVar6 + -0x10) = lVar10 + 8;
        lVar10 = *(long *)(lVar10 + 8);
        *(long *)(lVar6 + -0x20) = lVar10;
        *(long *)(lVar6 + -0x28) = lVar10;
        *(long *)(lVar6 + -0x18) = lVar10 + 0x200;
      }
      uVar3 = *(uint *)(param_1 + 0x18);
      uVar7 = *puVar8;
      lVar10 = *(long *)(param_1 + 8);
      if (uVar3 == 0) break;
      uVar4 = uVar3 - 1;
      uVar2 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar4;
      lVar5 = (ulong)uVar2 * 0x10;
      if (uVar7 != *(ulong *)(lVar10 + lVar5)) {
        if (*(ulong *)(lVar10 + lVar5) == 0xfffffffffffffff8) break;
        iVar1 = 2;
        uVar9 = (ulong)(uVar2 + 1 & uVar4);
        lVar5 = uVar9 * 0x10;
        uVar11 = *(ulong *)(lVar10 + lVar5);
        while (uVar7 != uVar11) {
          if (uVar11 == 0xfffffffffffffff8) goto LAB_00d56ef4;
          uVar2 = (int)uVar9 + iVar1;
          iVar1 = iVar1 + 1;
          uVar9 = (ulong)(uVar2 & uVar4);
          lVar5 = uVar9 * 0x10;
          uVar11 = *(ulong *)(lVar10 + lVar5);
        }
      }
      if (lVar10 + lVar5 == lVar10 + (ulong)uVar3 * 0x10) break;
      lVar6 = *(long *)(param_1 + 0x58);
      uVar3 = *(uint *)(lVar10 + lVar5 + 8);
      if (*(uint *)(lVar6 + -8) <= uVar3) goto LAB_00d56e40;
      *(uint *)(lVar6 + -8) = uVar3;
      lVar6 = *(long *)(param_1 + 0x58);
      puVar8 = *(ulong **)(lVar6 + -0x28);
      if (puVar8 == *(ulong **)(*(long *)(lVar6 + -0x30) + 0x38)) {
        return;
      }
    }
LAB_00d56ef4:
    FUN_00d567f4(param_1);
    lVar6 = *(long *)(param_1 + 0x58);
  } while( true );
}


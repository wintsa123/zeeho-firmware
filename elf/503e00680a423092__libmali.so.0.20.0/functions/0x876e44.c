// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00876e44
// address: 0x876e44
// body: available
// range: 0x876e44-0x876f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00876e44(long param_1)

{
  long *plVar1;
  ushort uVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  uVar2 = *(ushort *)(param_1 + 0x38);
  if (uVar2 == 0) {
LAB_00876f08:
    return ZEXT816(0);
  }
  plVar7 = *(long **)(param_1 + 0x20);
  lVar6 = *plVar7;
  if (*(char *)(*(long *)(lVar6 + 0x28) + (ulong)*(uint *)(plVar7 + 1) * 0x10) != '\x01') {
    uVar3 = uVar2 - 1;
    uVar4 = (ulong)uVar3;
    auVar9._0_8_ = plVar7[uVar4 * 5];
    if (*(char *)(*(long *)(auVar9._0_8_ + 0x28) + (ulong)*(uint *)(plVar7 + uVar4 * 5 + 1) * 0x10)
        == '\x01') {
      auVar9._8_8_ = plVar7[uVar4 * 5 + 1];
      return auVar9;
    }
    if (uVar3 < 2) goto LAB_00876f08;
    if (*(char *)(*(long *)(plVar7[5] + 0x28) + (ulong)*(uint *)(plVar7 + 6) * 0x10) == '\x01') {
      plVar7 = plVar7 + 5;
      lVar6 = *plVar7;
    }
    else {
      plVar1 = plVar7 + (ulong)(uVar2 - 3) * 5 + 10;
      plVar5 = plVar7 + 10;
      do {
        plVar7 = plVar5;
        if (plVar7 == plVar1) goto LAB_00876f08;
        plVar5 = plVar7 + 5;
      } while (*(char *)(*(long *)(*plVar7 + 0x28) + (ulong)*(uint *)(plVar7 + 1) * 0x10) != '\x01')
      ;
      lVar6 = *plVar7;
    }
  }
  auVar8._8_8_ = plVar7[1];
  auVar8._0_8_ = lVar6;
  return auVar8;
}


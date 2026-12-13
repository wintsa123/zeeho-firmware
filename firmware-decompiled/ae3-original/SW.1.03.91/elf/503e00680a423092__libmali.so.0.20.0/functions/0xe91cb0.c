// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00e91cb0
// address: 0xe91cb0
// body: available
// range: 0xe91cb0-0xe91d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00e91cb0(long *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  uVar1 = *(uint *)(param_1 + 2);
  lVar4 = *param_1;
  if (uVar1 != 0) {
    uVar2 = *param_2;
    iVar9 = 1;
    while( true ) {
      uVar2 = uVar1 - 1 & uVar2;
      plVar3 = *(long **)(lVar4 + (ulong)uVar2 * 8);
      if (plVar3 == (long *)&DAT_fffffffffffffff8) break;
      if (((plVar3 != (long *)&DAT_fffffffffffffff0) && (*(long *)(param_2 + 2) == *plVar3)) &&
         (uVar5 = *(ulong *)(param_2 + 6),
         uVar5 == ((ulong)*(uint *)((long)plVar3 + 0x14) & 0xfffffff))) {
        if (uVar5 == 0) {
LAB_00e91d84:
          auVar11._8_8_ = lVar4 + (ulong)uVar1 * 8;
          auVar11._0_8_ = lVar4 + (ulong)uVar2 * 8;
          return auVar11;
        }
        plVar8 = *(long **)(param_2 + 4);
        if (*plVar8 == plVar3[uVar5 * -3]) {
          plVar6 = plVar3 + uVar5 * -3 + 3;
          do {
            plVar8 = plVar8 + 1;
            if (plVar6 == plVar3 + (ulong)((int)uVar5 - 1) * 3 + uVar5 * -3 + 3) goto LAB_00e91d84;
            lVar7 = *plVar6;
            plVar6 = plVar6 + 3;
          } while (*plVar8 == lVar7);
        }
      }
      uVar2 = iVar9 + uVar2;
      iVar9 = iVar9 + 1;
    }
  }
  lVar4 = lVar4 + (ulong)uVar1 * 8;
  auVar10._8_8_ = lVar4;
  auVar10._0_8_ = lVar4;
  return auVar10;
}


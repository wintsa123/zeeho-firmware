// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00f90250
// address: 0xf90250
// body: available
// range: 0xf90250-0xf902fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00f90250(double param_1,long param_2,ushort *param_3)

{
  ushort *puVar1;
  bool bVar2;
  bool bVar3;
  ushort *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  
  puVar4 = (ushort *)(*(long *)(param_2 + 0x58) + (ulong)param_3[1] * 4);
  puVar1 = (ushort *)(*(long *)(param_2 + 0x58) + (ulong)param_3[1] * 4 + (ulong)param_3[2] * 4);
  if (puVar4 != puVar1) {
    bVar2 = false;
    do {
      bVar3 = bVar2;
      if (puVar4[1] != 0) {
        dVar7 = (double)*(uint *)(*(long *)(*(uint **)(param_2 + 0x70) + 8) + (ulong)*puVar4 * 0x20
                                 + 8) / (double)puVar4[1];
        if (bVar2) {
          if (param_1 <= dVar7) {
            dVar7 = param_1;
          }
        }
        else {
          bVar2 = true;
        }
        param_1 = dVar7;
        bVar3 = true;
      }
      puVar4 = puVar4 + 2;
    } while (puVar4 != puVar1);
    if (bVar3) {
      auVar6._0_8_ = 1.0 / param_1;
      auVar6._8_8_ = 0;
      return auVar6;
    }
  }
  auVar5._0_8_ = (double)(*param_3 & 0x3fff) / (double)**(uint **)(param_2 + 0x70);
  auVar5._8_8_ = 0;
  return auVar5;
}


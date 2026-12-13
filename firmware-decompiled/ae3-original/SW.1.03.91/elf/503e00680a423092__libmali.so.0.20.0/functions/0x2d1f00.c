// 功能：功能未能确认。
// rea decompile_all
// name: FUN_002d1f00
// address: 0x2d1f00
// body: available
// range: 0x2d1f00-0x2d1f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002d1f00(long param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  bVar1 = *(byte *)(param_1 + 0x5a0);
  uVar3 = *(ushort *)(param_1 + 0x5a2);
  uVar5 = bVar1 - 1;
  if (uVar5 < param_3) {
    param_3 = uVar5;
  }
  if (uVar3 != 0) {
    uVar5 = uVar3 - 1;
    iVar9 = param_2 + bVar1 * uVar5;
    uVar7 = (uint)uVar3;
    while( true ) {
      uVar8 = uVar5;
      if (param_2 <= param_3) {
        bVar2 = *(byte *)(param_1 + 0x5a1);
        uVar4 = iVar9 * (uint)bVar2;
        uVar5 = param_2;
        do {
          uVar5 = uVar5 + 1;
          if (((uVar4 < (uint)uVar3 * (uint)bVar1 * (uint)bVar2) &&
              (plVar6 = *(long **)(*(long *)(param_1 + 0x5b0) + (ulong)uVar4 * 8),
              plVar6 != (long *)0x0)) && (*plVar6 != 0)) {
            return uVar7;
          }
          uVar4 = uVar4 + bVar2;
        } while (uVar5 <= param_3);
      }
      iVar9 = iVar9 - (uint)bVar1;
      if (uVar8 == 0) break;
      uVar5 = uVar8 - 1;
      uVar7 = uVar8;
    }
  }
  return 1;
}


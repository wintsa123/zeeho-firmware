// 功能：功能未能确认。
// rea decompile_all
// name: FUN_006d8978
// address: 0x6d8978
// body: available
// range: 0x6d8978-0x6d8a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_006d8978(long param_1,byte param_2)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  
  uVar2 = *(ushort *)(param_1 + 6);
  uVar1 = (uint)uVar2 + (uint)*(byte *)(param_1 + 5);
  uVar7 = uVar1 & 0xffff;
  lVar6 = (long)(int)(uVar7 - uVar2);
  while (0 < lVar6) {
    lVar4 = lVar6 >> 1;
    uVar3 = uVar2 + (short)lVar4;
    lVar5 = lVar4;
    if ((byte)(&DAT_01263202)[(ulong)uVar3 * 4] < param_2) {
      lVar5 = lVar6;
    }
    else {
      while( true ) {
        lVar4 = lVar5 >> 1;
        if (lVar5 == 0) goto LAB_006d89e8;
        uVar3 = uVar2 + (short)lVar4;
        if ((byte)(&DAT_01263202)[(ulong)uVar3 * 4] < param_2) break;
        lVar5 = lVar4;
      }
    }
    uVar2 = uVar3 + 1;
    lVar6 = (lVar5 - lVar4) + -1;
  }
LAB_006d89e8:
  if ((uVar7 == uVar2) || (lVar6 = (ulong)uVar2 * 4, (&DAT_01263202)[lVar6] != param_2)) {
    lVar6 = (ulong)(ushort)uVar1 << 2;
  }
  return *(undefined2 *)(&DAT_01263200 + lVar6);
}


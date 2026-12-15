// 功能：功能未能确认；函数体调用了 FUN_00a59d64。
// rea decompile_all
// name: FUN_006b0650
// address: 0x6b0650
// body: available
// range: 0x6b0650-0x6b072b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_006b0650(long param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = *(long *)(*(long *)(param_1 + 8) + 8);
  lVar5 = *(long *)(*(long *)(param_1 + 8) + 0x20) + 0x18;
  if ((lVar5 != lVar3) && (**(short **)(lVar3 + 0x18) == 0x10)) {
    lVar3 = lVar5;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  while( true ) {
    if (lVar3 == lVar5 + 0x18) {
      return 0;
    }
    if (((*(ushort *)(lVar3 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar3 + 0x36) & 4) != 0)) {
      uVar2 = (uint)((ulong)*(undefined8 *)(*(long *)(lVar3 + 0x18) + 8) >> 8) & 1;
    }
    else {
      uVar2 = FUN_00a59d64(lVar3,0x100,1);
      uVar2 = uVar2 & 0xff;
    }
    if ((uVar2 != 0) && (**(short **)(lVar3 + 0x18) != 0x136)) break;
    lVar4 = *(long *)(lVar3 + 8);
    lVar1 = *(long *)(lVar3 + 0x20) + 0x18;
    lVar3 = lVar4;
    if ((lVar1 != lVar4) && (**(short **)(lVar4 + 0x18) == 0x10)) {
      lVar3 = lVar1;
    }
  }
  return lVar3;
}


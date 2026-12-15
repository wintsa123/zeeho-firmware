// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00a86114
// address: 0xa86114
// body: available
// range: 0xa86114-0xa86203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a86114(long param_1,long param_2)

{
  uint uVar1;
  ulong *puVar2;
  int iVar3;
  ulong uVar4;
  ulong *puVar5;
  
  puVar5 = *(ulong **)(param_2 + 0x70);
  puVar2 = puVar5 + (ulong)*(uint *)(param_2 + 0x78) * 2;
  do {
    while( true ) {
      if (puVar5 == puVar2) {
        return;
      }
      uVar4 = *puVar5 & 0xfffffffffffffff8;
      if (((*puVar5 >> 1 & 3) == 3) && (3 < (uint)puVar5[1])) break;
      uVar1 = *(int *)((long)puVar5 + 0xc) + *(int *)(param_2 + 0x110);
      if (*(uint *)(uVar4 + 0x110) < uVar1) {
        *(uint *)(uVar4 + 0x110) = uVar1;
      }
      iVar3 = *(int *)(uVar4 + 0xe8) + -1;
      *(int *)(uVar4 + 0xe8) = iVar3;
      if ((iVar3 == 0) && (uVar4 != param_1 + 0x170U)) {
        (**(code **)(**(long **)(param_1 + 0x860) + 0x78))(*(long **)(param_1 + 0x860));
      }
LAB_00a86190:
      puVar5 = puVar5 + 2;
    }
    *(int *)(uVar4 + 0xf0) = *(int *)(uVar4 + 0xf0) + -1;
    if (((*puVar5 >> 1 & 3) != 3) || ((int)puVar5[1] != 5)) goto LAB_00a86190;
    puVar5 = puVar5 + 2;
    *(ulong *)(param_1 + 0x8f0) = uVar4;
  } while( true );
}


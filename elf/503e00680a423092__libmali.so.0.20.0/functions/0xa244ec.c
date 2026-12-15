// 功能：功能未能确认；函数体调用了 FUN_00a59d64。
// rea decompile_all
// name: FUN_00a244ec
// address: 0xa244ec
// body: available
// range: 0xa244ec-0xa245d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00a244ec(long param_1)

{
  char cVar1;
  uint uVar2;
  ulong *puVar3;
  ulong *puVar4;
  
  puVar4 = *(ulong **)(param_1 + 0x20);
  puVar3 = (ulong *)(param_1 + 0x18);
joined_r0x00a24504:
  do {
    if (puVar3 == puVar4) goto LAB_00a2453c;
    puVar3 = (ulong *)(*puVar3 & 0xfffffffffffffff8);
    if (((*(ushort *)((long)puVar3 + 0x36) & 0xc) == 0) ||
       ((*(ushort *)((long)puVar3 + 0x36) & 4) != 0)) {
      if ((*(ulong *)(puVar3[3] + 8) >> 7 & 1) != 0) goto joined_r0x00a24504;
    }
    else {
      cVar1 = FUN_00a59d64(puVar3,0x80,1);
      if (cVar1 != '\0') goto joined_r0x00a24504;
    }
    if (1 < (ushort)(*(short *)puVar3[3] - 0xcU)) {
LAB_00a2453c:
      while( true ) {
        if ((ulong *)(param_1 + 0x18) == puVar3) {
          return puVar3;
        }
        if (((*(ushort *)((long)puVar3 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)puVar3 + 0x36) & 4) != 0)) {
          uVar2 = (uint)(*(ulong *)(puVar3[3] + 8) >> 7) & 1;
        }
        else {
          uVar2 = FUN_00a59d64(puVar3,0x80,1);
          uVar2 = uVar2 & 0xff;
        }
        if (uVar2 != 0) break;
        puVar3 = (ulong *)puVar3[1];
      }
      return puVar3;
    }
  } while( true );
}


// 功能：功能未能确认；函数体调用了 FUN_00ef1b74、FUN_00ef4498。
// rea decompile_all
// name: FUN_008c0cc0
// address: 0x8c0cc0
// body: available
// range: 0x8c0cc0-0x8c0d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c0cc0(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong *puVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x20);
  if (*(ulong **)(lVar3 + 0x2a0) != *(ulong **)(*(long *)(lVar3 + 0x298) + 0x20)) {
    puVar2 = (ulong *)(**(ulong **)(lVar3 + 0x2a0) & 0xfffffffffffffff8);
    if ((puVar2 == (ulong *)0x0) || (((uint)*puVar2 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar2 + 0x36) >> 2 & 1) != 0) {
        puVar2 = (ulong *)(*puVar2 & 0xfffffffffffffff8);
      }
    }
    *(ulong **)(param_1 + 0x88) = puVar2;
  }
  puVar1 = (undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(lVar3 + 0x2a0) = *param_2;
  if (puVar1 != param_2 + 1) {
    if (*(long *)(param_1 + 0x48) != 0) {
      FUN_00ef1b74(puVar1);
    }
    lVar3 = param_2[1];
    *(long *)(param_1 + 0x48) = lVar3;
    if (lVar3 != 0) {
      FUN_00ef4498(puVar1,lVar3,2);
    }
  }
  return;
}


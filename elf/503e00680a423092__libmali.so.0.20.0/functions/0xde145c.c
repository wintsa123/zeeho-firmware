// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00de145c
// address: 0xde145c
// body: available
// range: 0xde145c-0xde155b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00de145c(long *param_1,long param_2)

{
  long *plVar1;
  ushort uVar2;
  ushort *puVar3;
  long lVar4;
  ushort *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  ushort *local_10;
  uint local_8;
  
  plVar1 = param_1 + param_2;
  local_28 = 0x10;
  local_30 = (ushort *)0x1;
  puVar3 = (ushort *)0x1;
  if (param_1 != plVar1) {
    do {
      lVar4 = *param_1;
      local_18 = 0x10;
      param_1 = param_1 + 1;
      local_20 = (void *)(ulong)*(ushort *)(lVar4 + 0x1a);
      FUN_00fdce08(&local_10,&local_30,&local_20);
      if ((0x40 < local_28) && (local_30 != (ushort *)0x0)) {
        operator_delete__(local_30);
      }
      local_30 = local_10;
      local_28 = local_8;
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
    } while (plVar1 != param_1);
    puVar3 = local_30;
    if (0x40 < local_28) {
      uVar2 = *local_30;
      operator_delete__(local_30);
      return (ulong)uVar2;
    }
  }
  return (ulong)puVar3 & 0xffff;
}


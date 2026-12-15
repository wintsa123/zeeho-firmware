// 功能：功能未能确认；可见返回表达式 param_1 + 8。
// rea decompile_all
// name: FUN_00ef1930
// address: 0xef1930
// body: available
// range: 0xef1930-0xef1a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00ef1930(byte *param_1)

{
  void *pvVar1;
  ulong *puVar2;
  ulong uVar3;
  
  if (*param_1 - 4 < 0x1b) {
    if (((param_1[1] & 0x7f) == 2) || (*(int *)(param_1 + 0xc) != 0)) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      if (((uint)uVar3 >> 2 & 1) == 0) {
        puVar2 = operator_new(0x78);
        *puVar2 = uVar3 & 0xfffffffffffffff8;
        puVar2[1] = 0;
        *(byte *)(puVar2 + 2) = (byte)puVar2[2] | 1;
        FUN_00ef1788(puVar2 + 2);
        if ((((uint)*(ulong *)(param_1 + 0x10) >> 2 & 1) != 0) &&
           (pvVar1 = (void *)(*(ulong *)(param_1 + 0x10) & 0xfffffffffffffff8),
           pvVar1 != (void *)0x0)) {
          if ((*(byte *)((long)pvVar1 + 0x10) & 1) == 0) {
            operator_delete(*(void **)((long)pvVar1 + 0x18));
          }
          operator_delete(pvVar1);
        }
        uVar3 = (ulong)puVar2 | 4;
        *(ulong *)(param_1 + 0x10) = uVar3;
        if (((uint)uVar3 >> 2 & 1) == 0) {
          return (byte *)0x0;
        }
      }
      return (byte *)(uVar3 & 0xfffffffffffffff8);
    }
  }
  else if ((*param_1 - 1 & 0xff) < 2) {
    return param_1 + 8;
  }
  return (byte *)0x0;
}


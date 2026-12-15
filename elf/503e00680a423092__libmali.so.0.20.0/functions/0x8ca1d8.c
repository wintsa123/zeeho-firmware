// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008ca1d8
// address: 0x8ca1d8
// body: available
// range: 0x8ca1d8-0x8ca2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_008ca1d8(long param_1,uint param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if ((param_2 & 0x7fffffff) < *(uint *)(param_1 + 0x330)) {
    lVar3 = *(long *)(param_1 + 0x328);
    lVar2 = (ulong)(param_2 & 0x7fffffff) * 0x28;
    lVar1 = lVar3 + lVar2;
    if (*(char *)(lVar1 + 3) < '\0') {
      if (param_3 <= *(uint *)(lVar1 + 0x10)) {
        return lVar1;
      }
      *(uint *)(lVar3 + lVar2) = *(uint *)(lVar3 + lVar2) & 0x80000000 | 1;
      FUN_00fda678(&local_30,lVar1 + 8,param_3);
      FUN_00fda678(&local_40,lVar1 + 0x18,param_3);
      local_18 = local_28;
      local_20 = local_30;
      local_8 = local_38;
      local_10 = local_40;
      if ((0x40 < *(uint *)(lVar1 + 0x10)) && (*(void **)(lVar1 + 8) != (void *)0x0)) {
        operator_delete__(*(void **)(lVar1 + 8));
      }
      *(undefined8 *)(lVar1 + 8) = local_20;
      *(undefined4 *)(lVar1 + 0x10) = local_28;
      local_18 = 0;
      if ((0x40 < *(uint *)(lVar1 + 0x20)) && (*(void **)(lVar1 + 0x18) != (void *)0x0)) {
        operator_delete__(*(void **)(lVar1 + 0x18));
      }
      *(undefined8 *)(lVar1 + 0x18) = local_10;
      *(undefined4 *)(lVar1 + 0x20) = local_38;
      return lVar1;
    }
  }
  return 0;
}


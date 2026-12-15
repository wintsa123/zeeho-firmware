// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00bd2840
// address: 0xbd2840
// body: available
// range: 0xbd2840-0xbd28d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00bd2840(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  local_18 = (undefined8 *)0x0;
  local_10 = (undefined8 *)0x0;
  local_8 = 0;
  if (*(long *)(param_2 + 0x50) == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)(param_2 + 0x50) + -0x18;
  }
  FUN_00788ed4(&local_18,lVar4);
  puVar1 = local_18;
  if (local_10 == local_18) {
    bVar2 = false;
  }
  else {
    iVar6 = 0;
    puVar5 = local_10;
    do {
      puVar5 = puVar5 + -1;
      iVar3 = FUN_00bcf8b0(param_1,*puVar5);
      iVar6 = iVar6 + iVar3;
    } while (puVar1 != puVar5);
    bVar2 = iVar6 != 0;
  }
  if (local_18 != (undefined8 *)0x0) {
    operator_delete(local_18);
  }
  return bVar2;
}


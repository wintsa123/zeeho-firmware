// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00db1e1c
// address: 0xdb1e1c
// body: available
// range: 0xdb1e1c-0xdb1efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00db1e1c(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  lVar4 = 0;
  local_30 = local_20;
  local_28 = 0;
  local_24 = 4;
  FUN_00db1d38(param_1,&local_30);
  puVar1 = local_30 + local_28;
  puVar3 = local_30;
  lVar5 = lVar4;
  if (local_30 != puVar1) {
    do {
      uVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      lVar4 = FUN_00e7d0bc(uVar2);
      if ((*(long *)(lVar4 + 0x30) == 0) && (-1 < *(short *)(lVar4 + 0x12))) goto LAB_00db1ea8;
      lVar4 = FUN_00efc268(lVar4,0x12);
      if ((lVar4 == 0) || ((lVar5 != 0 && (lVar4 != lVar5)))) goto LAB_00db1ea8;
      lVar5 = lVar4;
    } while (puVar1 != puVar3);
    if ((*(uint *)(lVar4 + 8) == 0) ||
       (*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) != lVar4)) {
LAB_00db1ea8:
      lVar4 = 0;
    }
  }
  if (local_30 != local_20) {
    free(local_30);
  }
  return lVar4;
}


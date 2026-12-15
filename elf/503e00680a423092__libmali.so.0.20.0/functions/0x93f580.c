// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0093f580
// address: 0x93f580
// body: available
// range: 0x93f580-0x93f6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093f580(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  char local_130 [8];
  undefined8 local_128;
  undefined1 local_120 [16];
  undefined1 *local_110;
  uint local_108;
  uint local_104;
  undefined1 auStack_100 [256];
  
  local_130[0] = **(char **)(param_2 + 0x28);
  local_128 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  if (local_130[0] == '\0') {
    iVar2 = FUN_00b44b50(local_130);
  }
  else {
    iVar2 = FUN_005c80c4(local_130);
  }
  local_108 = 0;
  local_104 = 0x10;
  local_110 = auStack_100;
  if (iVar2 != 0) {
    lVar3 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)(param_2 + 0x20) + lVar3);
      lVar3 = lVar3 + 0x28;
      auVar4 = FUN_0093b584(param_1,*puVar1,puVar1[1]);
      local_120 = auVar4;
      if (local_104 <= local_108) {
        FUN_00ffe354(&local_110,auStack_100,0,0x10);
      }
      *(undefined1 (*) [16])(local_110 + (ulong)local_108 * 0x10) = local_120;
      local_108 = local_108 + 1;
    } while (lVar3 != (ulong)(iVar2 - 1) * 0x28 + 0x28);
  }
  auVar4._0_8_ = FUN_007dba30(*(undefined8 *)(param_1 + 8),param_2,local_110,local_108);
  if (local_110 != auStack_100) {
    free(local_110);
  }
  auVar4._8_8_ = 0;
  return auVar4;
}


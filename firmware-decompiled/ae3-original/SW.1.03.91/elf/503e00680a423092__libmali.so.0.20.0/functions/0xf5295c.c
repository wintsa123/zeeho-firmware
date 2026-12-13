// 功能：功能未能确认；可见将 0 写入 param_1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00f5295c
// address: 0xf5295c
// body: available
// range: 0xf5295c-0xf52a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00f5295c(undefined4 *param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(param_2 + 0x70);
  bVar1 = *pbVar4;
  while ((byte)(bVar1 - 0x30) < 10) {
    pbVar4 = pbVar4 + 1;
    *(byte **)(param_2 + 0x70) = pbVar4;
    bVar1 = *pbVar4;
  }
  pbVar3 = pbVar4;
  if ((bVar1 & 0xdf) == 0x45) {
    pbVar3 = pbVar4 + 1;
    *(byte **)(param_2 + 0x70) = pbVar3;
    bVar1 = pbVar4[1];
    if ((bVar1 - 0x2b & 0xfd) == 0) {
      pbVar3 = pbVar4 + 2;
      *(byte **)(param_2 + 0x70) = pbVar3;
      bVar1 = pbVar4[2];
    }
    if ((byte)(bVar1 - 0x30) < 10) {
      do {
        pbVar3 = pbVar3 + 1;
        *(byte **)(param_2 + 0x70) = pbVar3;
      } while ((byte)(*pbVar3 - 0x30) < 10);
    }
  }
  lVar2 = *(long *)(param_2 + 0x50);
  *(long *)(param_1 + 2) = lVar2;
  *param_1 = 6;
  *(long *)(param_1 + 4) = (long)pbVar3 - lVar2;
  param_1[8] = 0x40;
  *(undefined8 *)(param_1 + 6) = 0;
  return param_1;
}


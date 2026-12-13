// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00e9d050
// address: 0xe9d050
// body: available
// range: 0xe9d050-0xe9d193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e9d050(long param_1,undefined8 *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  byte *pbVar3;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  local_88 = 0;
  local_84 = 0x10;
  local_90 = local_80;
  if (param_3 != 0) {
    puVar1 = param_2 + (ulong)(param_3 - 1) + 1;
    while( true ) {
      pbVar3 = (byte *)*param_2;
      if ((pbVar3 == (byte *)0x0) || (0x1a < *pbVar3 - 4)) {
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,8);
        }
        *(undefined8 *)(local_90 + (ulong)local_88 * 8) = *param_2;
      }
      else {
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,8);
        }
        *(byte **)(local_90 + (ulong)local_88 * 8) = pbVar3;
      }
      local_88 = local_88 + 1;
      if (param_2 + 1 == puVar1) break;
      param_2 = param_2 + 1;
    }
  }
  uVar2 = FUN_00ef5c94(*(undefined8 *)(param_1 + 8),local_90,local_88,0,1);
  if (local_90 != local_80) {
    free(local_90);
  }
  return uVar2;
}


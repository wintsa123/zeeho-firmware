// 功能：功能未能确认；函数体调用了 FUN_0067d294。
// rea decompile_all
// name: FUN_0067d394
// address: 0x67d394
// body: available
// range: 0x67d394-0x67d437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0067d394(undefined8 *param_1,uint *param_2)

{
  uint *puVar1;
  long lVar2;
  uint *puVar3;
  uint uVar4;
  uint local_8 [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar4 = *param_2;
  if ((uVar4 != 0xffffffff) && (uVar4 < param_2[1])) {
    puVar3 = (uint *)0x0;
    puVar1 = (uint *)0x0;
    while( true ) {
      if (puVar1 == puVar3) {
        local_8[0] = uVar4;
        FUN_0067d294(param_1,local_8);
      }
      else {
        lVar2 = 0;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uVar4;
          lVar2 = param_1[1];
        }
        param_1[1] = lVar2 + 4;
      }
      uVar4 = uVar4 + 1;
      if (param_2[1] <= uVar4) break;
      puVar1 = (uint *)param_1[1];
      puVar3 = (uint *)param_1[2];
    }
  }
  return param_1;
}


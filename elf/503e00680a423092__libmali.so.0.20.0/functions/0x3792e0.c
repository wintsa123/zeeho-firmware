// 功能：功能未能确认；函数体调用了 FUN_003a4640。
// rea decompile_all
// name: FUN_003792e0
// address: 0x3792e0
// body: available
// range: 0x3792e0-0x3793f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003792e0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (param_1 != (undefined8 *)0x0) {
    FUN_003a4640(param_1[0x2e]);
    param_1[0x2e] = 0;
    FUN_003a4640(param_1[0x2f]);
    param_1[0x2f] = 0;
    FUN_003a4640(param_1[0x30]);
    param_1[0x30] = 0;
    FUN_003a4640(param_1[0x31]);
    param_1[0x31] = 0;
    FUN_003a4640(param_1[0x32]);
    param_1[0x32] = 0;
    FUN_003a4640(param_1[0x33]);
    param_1[0x33] = 0;
    FUN_003a4640(param_1[0x34]);
    param_1[0x34] = 0;
    FUN_003a4640(param_1[0x24]);
    param_1[0x24] = 0;
    FUN_003a4640(param_1[0x25]);
    param_1[0x25] = 0;
    puVar2 = param_1 + 0x35;
    do {
      puVar1 = puVar2 + 1;
      FUN_003a4640(*puVar2);
      *puVar2 = 0;
      FUN_003a4640(puVar2[-0xf]);
      puVar2[-0xf] = 0;
      FUN_003a4640(puVar2[-0xb]);
      puVar2[-0xb] = 0;
      puVar2 = puVar1;
    } while (puVar1 != param_1 + 0x39);
    puVar2 = param_1;
    do {
      puVar1 = puVar2 + 1;
      FUN_003a4640(*puVar2);
      *puVar2 = 0;
      FUN_003a4640(puVar2[6]);
      puVar2[6] = 0;
      FUN_003a4640(puVar2[0xc]);
      puVar2[0xc] = 0;
      FUN_003a4640(puVar2[0x12]);
      puVar2[0x12] = 0;
      FUN_003a4640(puVar2[0x18]);
      puVar2[0x18] = 0;
      FUN_003a4640(puVar2[0x1e]);
      puVar2[0x1e] = 0;
      puVar2 = puVar1;
    } while (puVar1 != param_1 + 6);
  }
  return;
}


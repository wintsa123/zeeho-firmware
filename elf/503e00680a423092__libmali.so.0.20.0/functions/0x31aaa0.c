// 功能：功能未能确认；检查条件 *param_2 < 0x18。
// rea decompile_all
// name: FUN_0031aaa0
// address: 0x31aaa0
// body: available
// range: 0x31aaa0-0x31ac3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031aaa0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    *param_2 = 0x24;
    return;
  }
  iVar2 = *param_2;
  if (0x24 < iVar2) {
    iVar2 = 0x24;
    *param_2 = 0x24;
  }
  puVar3 = &DAT_011447d0;
  puVar4 = param_1;
  iVar1 = 0;
  while( true ) {
    if (iVar2 <= iVar1) {
      return;
    }
    *puVar4 = *puVar3;
    if (iVar1 + 1 == 0x17) break;
    iVar2 = *param_2;
    puVar3 = puVar3 + 3;
    puVar4 = puVar4 + 1;
    iVar1 = iVar1 + 1;
  }
  if (*param_2 < 0x18) {
    return;
  }
  param_1[0x17] = 0x56555941;
  if (*param_2 < 0x19) {
    return;
  }
  param_1[0x18] = 0x56595559;
  if (*param_2 < 0x1a) {
    return;
  }
  param_1[0x19] = 0x3231564e;
  if (*param_2 < 0x1b) {
    return;
  }
  param_1[0x1a] = 0x3132564e;
  if (*param_2 < 0x1c) {
    return;
  }
  param_1[0x1b] = 0x3631564e;
  if (*param_2 < 0x1d) {
    return;
  }
  param_1[0x1c] = 0x30313259;
  if (*param_2 < 0x1e) {
    return;
  }
  param_1[0x1d] = 0x30313050;
  if (*param_2 < 0x1f) {
    return;
  }
  param_1[0x1e] = 0x30313250;
  if (*param_2 < 0x20) {
    return;
  }
  param_1[0x1f] = 0x32315659;
  if (*param_2 < 0x21) {
    return;
  }
  param_1[0x20] = 0x38305559;
  if (*param_2 < 0x22) {
    return;
  }
  param_1[0x21] = 0x30315559;
  if (*param_2 < 0x23) {
    return;
  }
  param_1[0x22] = 0x324c3059;
  if (*param_2 < 0x24) {
    return;
  }
  param_1[0x23] = 0x30313459;
  return;
}


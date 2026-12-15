// 功能：功能未能确认；函数体调用了 FUN_00e0c83c。
// rea decompile_all
// name: FUN_00e0d00c
// address: 0xe0d00c
// body: available
// range: 0xe0d00c-0xe0d10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e0d00c(undefined8 *param_1,undefined8 param_2,undefined1 param_3)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = FUN_00e0c83c(param_1[3],*(undefined4 *)*param_1,*(undefined8 *)param_1[1],
                       *(undefined8 *)param_1[2],param_2,param_3);
  if (cVar1 != '\0') {
    return cVar1;
  }
  if (*(char *)param_1[4] == '\0') {
    return '\0';
  }
  pcVar2 = (char *)param_1[5];
  if (*pcVar2 == '\0') {
    cVar1 = FUN_00e0c83c(param_1[3],*(undefined4 *)param_1[6],*(undefined8 *)param_1[1],
                         *(undefined8 *)param_1[2],param_2,param_3);
    *pcVar2 = cVar1;
    pcVar2 = (char *)param_1[7];
    if (*pcVar2 != '\0') goto LAB_00e0d0f0;
  }
  else {
    pcVar2 = (char *)param_1[7];
    if (*pcVar2 != '\0') {
      return *pcVar2;
    }
  }
  cVar1 = FUN_00e0c83c(param_1[3],0x21,*(undefined8 *)param_1[1],*(undefined8 *)param_1[2],param_2,
                       param_3);
  *pcVar2 = cVar1;
LAB_00e0d0f0:
  cVar1 = '\0';
  if (*(char *)param_1[5] != '\0') {
    cVar1 = *(char *)param_1[7];
  }
  return cVar1;
}


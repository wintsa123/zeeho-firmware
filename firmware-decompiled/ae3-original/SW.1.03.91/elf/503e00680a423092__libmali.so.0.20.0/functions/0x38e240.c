// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0038e240
// address: 0x38e240
// body: available
// range: 0x38e240-0x38e32b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0038e240(long param_1,long *param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_38 [56];
  
  if (*(char *)(param_1 + 0x148) == '\0') {
    *(undefined1 *)(param_2 + 1) = 0;
    lVar3 = *(long *)(param_1 + 0x60);
    goto joined_r0x0038e2d4;
  }
  if (*(char *)(param_1 + 0x149) == '\0') {
    FUN_0038d5e0(param_1);
    if (*(char *)(param_1 + 0x14c) != '\0') goto LAB_0038e270;
LAB_0038e2ec:
    cVar1 = FUN_0038e620(param_1);
    if (cVar1 == '\0') goto LAB_0038e270;
    if (*(long *)(param_1 + 0x60) != 0) {
      FUN_0038fa40(param_1);
    }
  }
  else {
    FUN_0038cb00();
    *(undefined1 *)(param_1 + 0x149) = 0;
    FUN_0038d5e0(param_1);
    if (*(char *)(param_1 + 0x14c) == '\0') goto LAB_0038e2ec;
LAB_0038e270:
    FUN_0038d620(auStack_38,param_1);
    FUN_0038f040(param_1,auStack_38);
    uVar2 = FUN_0038f160(param_1,auStack_38,FUN_003ec520);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  *(undefined1 *)(param_1 + 0x148) = 0;
  *(undefined1 *)(param_2 + 1) = 1;
  lVar3 = *(long *)(param_1 + 0x60);
joined_r0x0038e2d4:
  if (lVar3 == 0) {
    *param_2 = 0;
    return 0;
  }
  *param_2 = lVar3;
  return 0;
}


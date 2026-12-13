// 功能：功能未能确认；函数体调用了 FUN_007c4d4c、FUN_00fcdc28。
// rea decompile_all
// name: FUN_002217a4
// address: 0x2217a4
// body: available
// range: 0x2217a4-0x221853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002217a4(char *param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  
  pcVar1 = (char *)(param_2 + 8);
  if (*param_1 == '\0') {
    FUN_007c4d4c(param_1 + 0x10,pcVar1);
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    pcVar2 = param_1 + 0x10;
    lVar3 = FUN_00fcdc28();
    if (lVar4 == lVar3) {
      if (*(long *)(param_2 + 8) == lVar4) {
        FUN_00fd3824(pcVar2,pcVar1);
        goto LAB_00221818;
      }
    }
    else if (*(long *)(param_2 + 8) != lVar3) {
      FUN_00fcde9c(pcVar2,pcVar1);
      goto LAB_00221818;
    }
    if (pcVar2 != pcVar1) {
      FUN_005deeac(pcVar2);
      FUN_007c4d4c(pcVar2,pcVar1);
    }
  }
LAB_00221818:
  param_1[1] = '\x01';
  *param_1 = '\x01';
  return;
}


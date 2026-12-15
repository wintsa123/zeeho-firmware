// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007ca504
// address: 0x7ca504
// body: available
// range: 0x7ca504-0x7ca5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007ca504(long param_1,undefined8 param_2,char param_3)

{
  short sVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long *local_18;
  undefined8 local_10;
  int local_8;
  
  sVar1 = *(short *)(param_1 + 0x18);
  if ((sVar1 == 0xb) || (sVar1 == 0x22)) {
    return param_1;
  }
  if (sVar1 == 0x74) {
    local_18 = (long *)0x0;
    local_10 = 0;
    local_8 = 0;
    lVar3 = FUN_007ca0c0(param_1,&local_18);
    if ((lVar3 != 0) && ((*(short *)(lVar3 + 0x18) == 0xb || (*(short *)(lVar3 + 0x18) == 0x22)))) {
      uVar2 = local_8 + 0x3fU >> 6;
      if (uVar2 == 0) {
LAB_007ca5cc:
        free(local_18);
        return lVar3;
      }
      if (*local_18 == 0) {
        plVar4 = local_18;
        do {
          plVar4 = plVar4 + 1;
          if (plVar4 == local_18 + (ulong)(uVar2 - 1) + 1) goto LAB_007ca5cc;
        } while (*plVar4 == 0);
      }
      if (param_3 != '\0') goto LAB_007ca5cc;
    }
    free(local_18);
  }
  return 0;
}


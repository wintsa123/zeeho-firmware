// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f60170
// address: 0xf60170
// body: available
// range: 0xf60170-0xf602e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf601e0 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f60170(long param_1,char param_2,char param_3)

{
  long lVar1;
  
  FUN_00f943c8(param_1,param_2,param_3);
  lVar1 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 0xf) {
    FUN_0101f278(lVar1,"\t.cfi_sections ",0xf);
  }
  else {
    builtin_strncpy(*(char **)(lVar1 + 0x18),"\t.cfi_sections ",0xf);
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 0xf;
  }
  if (param_2 == '\0') {
    if (param_3 != '\0') {
      lVar1 = *(long *)(param_1 + 0x108);
      if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 0xc) {
        FUN_0101f278(lVar1,".debug_frame",0xc);
      }
      else {
        builtin_strncpy(*(char **)(lVar1 + 0x18),".debug_frame",0xc);
        *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 0xc;
      }
    }
  }
  else {
    lVar1 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 9) {
      FUN_0101f278(lVar1,".eh_frame",9);
    }
    else {
      builtin_strncpy(*(char **)(lVar1 + 0x18),".eh_frame",9);
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 9;
    }
    if (param_3 != '\0') {
      lVar1 = *(long *)(param_1 + 0x108);
      if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 0xe) {
        FUN_0101f278(lVar1,", .debug_frame",0xe);
      }
      else {
        builtin_strncpy(*(char **)(lVar1 + 0x18),", .debug_frame",0xe);
        *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 0xe;
      }
    }
  }
  FUN_00f56abc(param_1);
  return;
}


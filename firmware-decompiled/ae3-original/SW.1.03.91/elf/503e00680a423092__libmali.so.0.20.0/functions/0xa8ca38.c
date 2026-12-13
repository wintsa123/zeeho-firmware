// 功能：功能未能确认；函数体调用了 FUN_00ad6ef4、FUN_00ae8e38。
// rea decompile_all
// name: FUN_00a8ca38
// address: 0xa8ca38
// body: available
// range: 0xa8ca38-0xa8caef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa8cab8 to 0xa8c6dc FUN_00a8c6dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa8caec to 0xae8e38 FUN_00ae8e38 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8ca38(long param_1)

{
  long lVar1;
  
  if (*(char *)(param_1 + 0xa20) == '\0') {
    FUN_00ad6ef4(param_1 + 0xaf0);
    *(undefined8 *)(param_1 + 0xc18) = *(undefined8 *)(param_1 + 0xc10);
    FUN_00ae8e38(param_1,*(undefined8 *)(param_1 + 0x850),0,0,0,0);
    return;
  }
  lVar1 = param_1 + 0xaf0;
  FUN_00adbf9c(lVar1,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x8f8),
               *(undefined8 *)(param_1 + 0x858),*(undefined8 *)(param_1 + 0x3c8),
               *(undefined8 *)(param_1 + 0x920),*(undefined1 *)(param_1 + 0xa21),1);
  if (*(long *)(param_1 + 0x920) != *(long *)(param_1 + 0x3d8)) {
    FUN_00adada0(lVar1,0);
  }
  FUN_00ae8e38(param_1,*(undefined8 *)(param_1 + 0x850),lVar1,param_1 + 0xa10,
               *(undefined8 *)(param_1 + 0x858),*(undefined1 *)(param_1 + 0xa21));
  FUN_00a8c6dc(param_1);
  return;
}


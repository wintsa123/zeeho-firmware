// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x9a0 处的操作。
// rea decompile_all
// name: FUN_005dbbe0
// address: 0x5dbbe0
// body: available
// range: 0x5dbbe0-0x5dbc9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5dbc74 to 0xffdc60 FUN_00ffdc60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005dbbe0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  
  FUN_005f485c(param_1 + 0x9a0);
  *(undefined8 *)(param_1 + 0x9a0) = param_2;
  *(undefined8 *)(param_1 + 0x9f8) = 0;
  FUN_00ae33a8(param_1,param_2,param_3,param_4,param_5);
  *(undefined8 *)(param_1 + 0x970) = *(undefined8 *)(param_1 + 0x968);
  if (*(void **)(param_1 + 0xaa8) != *(void **)(param_1 + 0xab0)) {
    uVar1 = *(uint *)(param_1 + 0xab8);
    if (((uint)((*(int *)(param_1 + 0xabc) - *(int *)(param_1 + 0xac0)) * 4) < uVar1) &&
       (0x20 < uVar1)) {
      FUN_00ffdc60(param_1 + 0xaa8);
      return;
    }
    memset(*(void **)(param_1 + 0xab0),-1,(ulong)uVar1 << 3);
  }
  *(undefined4 *)(param_1 + 0xabc) = 0;
  *(undefined4 *)(param_1 + 0xac0) = 0;
  return;
}


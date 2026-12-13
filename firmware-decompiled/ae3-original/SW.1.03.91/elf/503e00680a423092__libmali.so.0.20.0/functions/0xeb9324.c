// 功能：功能未能确认；函数体调用了 FUN_00eb9214、FUN_00eb5b0c。
// rea decompile_all
// name: FUN_00eb9324
// address: 0xeb9324
// body: available
// range: 0xeb9324-0xeb93a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xeb9390 to 0xeb5b0c FUN_00eb5b0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb9324(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar5 = *(uint *)(param_1 + 1);
  if (*(uint *)((long)param_1 + 0xc) <= uVar5) {
    FUN_00eb9214(param_1,0);
    uVar5 = *(uint *)(param_1 + 1);
  }
  lVar4 = *param_1;
  uVar6 = (ulong)uVar5;
  puVar1 = (undefined8 *)(lVar4 + uVar6 * 0x10);
  if (puVar1 != (undefined8 *)0x0) {
    uVar3 = param_2[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar3;
    lVar4 = *param_1;
    uVar6 = (ulong)*(uint *)(param_1 + 1);
  }
  *(int *)(param_1 + 1) = (int)(uVar6 + 1);
  uVar6 = (uVar6 + 1) * 0x10 & 0xffffffff0;
  lVar2 = lVar4 + uVar6;
  FUN_00eb5b0c(lVar4,((long)uVar6 >> 4) + -1,0,*(undefined4 *)(lVar2 + -0x10),
               *(undefined8 *)(lVar2 + -8));
  return;
}


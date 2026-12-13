// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_003a6840
// address: 0x3a6840
// body: available
// range: 0x3a6840-0x3a690f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a68fc to 0x3a7800 FUN_003a7800 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a6840(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    return;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  plVar3 = (long *)*(long *)(param_1 + 0x10);
  while (plVar3 != (long *)0x0) {
    lVar4 = *plVar3;
    if (plVar3[7] != 0) {
      FUN_0053b0e0(plVar3[7],plVar3 + 2);
    }
    FUN_003a7800(*(long *)(plVar3[6] + 0x30) + 0x20,plVar3[8]);
    plVar3 = (long *)lVar4;
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  FUN_0053b0e0(uVar5,param_1);
  lVar4 = *(long *)(param_1 + 0x30);
  FUN_003aa5c0(*(undefined8 *)(lVar4 + 0x60),*(undefined8 *)(param_1 + 0x38));
  plVar3 = *(long **)(param_1 + 0x10);
  while (plVar3 != (long *)0x0) {
    plVar1 = plVar3 + 6;
    puVar2 = plVar3 + 8;
    plVar3 = (long *)*plVar3;
    FUN_003a7800(*(long *)(*plVar1 + 0x30) + 0x20,*puVar2);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  FUN_003a7800(lVar4 + 0x20,*(undefined8 *)(param_1 + 0x40));
  return;
}


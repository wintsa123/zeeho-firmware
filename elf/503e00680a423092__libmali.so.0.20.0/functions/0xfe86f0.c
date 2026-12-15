// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_00fe86f0
// address: 0xfe86f0
// body: available
// range: 0xfe86f0-0xfe87d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe86f0(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  
  uVar1 = FUN_00fe3d20();
  if (*(int *)(param_1 + 100) == *(int *)(param_1 + 0x68)) {
    uVar3 = FUN_00fe7198(&DAT_013fab10);
    FUN_00fe847c(uVar1,param_1,uVar3);
    *(undefined1 *)(param_1 + 0x90) = 1;
    return;
  }
  auVar5 = FUN_00fe7378(param_1 + 0x50,*(undefined8 *)(param_1 + 0x58));
  plVar4 = auVar5._0_8_;
  plVar2 = (long *)FUN_00fe7348(param_1 + 0x50);
  do {
    if (plVar2 == plVar4) {
      *(undefined1 *)(param_1 + 0x90) = 1;
      return;
    }
    FUN_00fe847c(uVar1,param_1,*plVar4);
    do {
      plVar4 = plVar4 + 1;
      if (auVar5._8_8_ == plVar4) break;
    } while (*plVar4 + 2U < 2);
  } while( true );
}


// 功能：功能未能确认；函数体调用了 FUN_005debd0、FUN_00ee8d54。
// rea decompile_all
// name: FUN_00ee9394
// address: 0xee9394
// body: available
// range: 0xee9394-0xee9463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xee9460 to 0x5debd0 FUN_005debd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee9394(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  uVar3 = thunk_FUN_010210a8();
  FUN_005debd0(uVar3,"Pass Arguments: ");
  plVar5 = *(long **)(param_1 + 0xf0);
  plVar1 = plVar5 + *(uint *)(param_1 + 0xf8);
  while (plVar5 != plVar1) {
    while( true ) {
      lVar4 = *plVar5;
      plVar5 = plVar5 + 1;
      lVar4 = FUN_00ee8d54(param_1,*(undefined8 *)(lVar4 + 0x10));
      if ((lVar4 == 0) || (*(char *)(lVar4 + 0x32) != '\0')) break;
      uVar3 = thunk_FUN_010210a8();
      uVar3 = FUN_005debd0(uVar3,&DAT_012f9748);
      FUN_0069f48c(uVar3,*(undefined8 *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20));
      if (plVar1 == plVar5) goto LAB_00ee9420;
    }
  }
LAB_00ee9420:
  puVar6 = *(undefined8 **)(param_1 + 0x20);
  puVar2 = puVar6 + *(uint *)(param_1 + 0x28);
  for (; puVar6 != puVar2; puVar6 = puVar6 + 1) {
    FUN_00ee92e8(*puVar6);
  }
  uVar3 = thunk_FUN_010210a8();
  FUN_005debd0(uVar3,"\n");
  return;
}


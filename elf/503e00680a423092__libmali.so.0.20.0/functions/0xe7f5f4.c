// 功能：功能未能确认；函数体调用了 FUN_00e985c8、FUN_00e7f5f4。
// rea decompile_all
// name: FUN_00e7f5f4
// address: 0xe7f5f4
// body: available
// range: 0xe7f5f4-0xe7f77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe7f69c to 0xe9b0e8 FUN_00e9b0e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe7f6dc to 0xe9acd4 FUN_00e9acd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe7f764 to 0xe9b0e8 FUN_00e9b0e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe7f778 to 0xe98624 FUN_00e98624 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7f5f4(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  cVar3 = *(char *)(param_1 + 1);
  do {
    if (cVar3 == '\x0e') {
      uVar4 = FUN_00e985c8(param_2,param_1[4],0);
      uVar5 = FUN_00e7f5f4(param_1[3],param_2);
      FUN_00e9b0e8(uVar5,uVar4,1,0);
      return;
    }
    if (cVar3 == '\r') {
      if ((*(uint *)(param_1 + 1) >> 9 & 1) != 0) goto LAB_00e7f6a8;
      uVar2 = *(uint *)((long)param_1 + 0xc);
      if (uVar2 == 0) {
        FUN_00e98624(param_2);
        return;
      }
      lVar6 = FUN_00e7f5f4(*(undefined8 *)param_1[2],param_2);
      if (uVar2 == 1) {
LAB_00e7f738:
        uVar4 = FUN_00e985c8(param_2,uVar2,0);
        FUN_00e9b0e8(lVar6,uVar4,1,0);
        return;
      }
      uVar8 = 1;
      while( true ) {
        lVar7 = uVar8 * 8;
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar1;
        lVar7 = FUN_00e7f5f4(*(undefined8 *)(param_1[2] + lVar7),param_2);
        if (lVar6 != lVar7) break;
        if (uVar2 == uVar1) goto LAB_00e7f738;
      }
      cVar3 = *(char *)(param_1 + 1);
    }
    if ((cVar3 != '\x0f') || (cVar3 = FUN_00f04408(param_1[3],1), cVar3 != '\0')) {
LAB_00e7f6a8:
      uVar4 = FUN_00e9b738(param_1);
      uVar5 = FUN_00ed4b08(uVar4,0,param_2,0);
      FUN_00e9acd4(uVar5,uVar4,param_2,0);
      return;
    }
    uVar4 = FUN_00f06fbc(*param_1,1);
    param_1 = (undefined8 *)FUN_00f09308(uVar4,*(uint *)(param_1 + 1) >> 8);
    cVar3 = *(char *)(param_1 + 1);
  } while( true );
}


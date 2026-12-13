// 功能：功能未能确认；检查条件 param_2[7] != 0。
// rea decompile_all
// name: FUN_003a8ee0
// address: 0x3a8ee0
// body: available
// range: 0x3a8ee0-0x3a9023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a900c to 0x53b380 FUN_0053b380 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a8ee0(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  
  if (param_2[7] != 0) {
    lVar4 = param_2[7] + -0x20;
    while (lVar4 != 0) {
      lVar5 = *(long *)(lVar4 + 0x20) + -0x20;
      if (*(long *)(lVar4 + 0x20) == 0) {
        lVar5 = 0;
      }
      puVar3 = *(undefined8 **)(lVar4 + 0x30);
      plVar7 = (long *)*puVar3;
      *(int *)(puVar3 + 6) = *(int *)(puVar3 + 6) + -1;
      FUN_0053b0e0(puVar3 + 7,lVar4 + 0x20);
      uVar6 = *(undefined8 *)(lVar4 + -8);
      free((undefined8 *)(lVar4 + -8));
      FUN_0053b380(*(undefined8 *)(*plVar7 + 0x88fc8),uVar6);
      lVar4 = lVar5;
    }
  }
  param_2[7] = 0;
  param_2[8] = 0;
  plVar7 = param_2 + 9;
  do {
    plVar2 = (long *)*plVar7;
    if (plVar2 != (long *)0x0) {
      while (plVar1 = plVar2 + -10, plVar1 != (long *)0x0) {
        plVar2 = (long *)*plVar2;
        if (plVar2 == (long *)0x0) {
          FUN_003a8680(plVar1);
          break;
        }
        FUN_003a8680(plVar1);
      }
    }
    *plVar7 = 0;
    plVar2 = plVar7 + 2;
    plVar7[1] = 0;
    plVar7 = plVar2;
    if (plVar2 == param_2 + 0x31) {
      FUN_0053b0e0(param_1 + 0x1000f,param_2 + 1);
      if (param_2 == param_1 + 0x10011) {
        return;
      }
      lVar4 = param_2[-1];
      free(param_2 + -1);
      FUN_0053b380(*(undefined8 *)(*param_1 + 0x88fc8),lVar4);
      return;
    }
  } while( true );
}


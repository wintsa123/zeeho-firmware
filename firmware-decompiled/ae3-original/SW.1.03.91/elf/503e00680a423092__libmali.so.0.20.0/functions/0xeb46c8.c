// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00eb46c8
// address: 0xeb46c8
// body: available
// range: 0xeb46c8-0xeb478b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xeb4778 to 0xed258c FUN_00ed258c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb46c8(undefined8 param_1,long param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  plVar6 = *(long **)(param_2 + 0x28);
  while( true ) {
    if ((long *)(param_2 + 0x28) == plVar6) {
      uVar2 = FUN_00e7ced4(param_2);
      uVar3 = FUN_00f0bbf8(0x38,0);
      FUN_00ed258c(uVar3,uVar2,param_2);
      return;
    }
    if (plVar6 == (long *)0x0) break;
    if (plVar6[-2] != 0) {
      uVar2 = FUN_00e939c8(plVar6[-3]);
      FUN_00f11284(plVar6 + -3,uVar2);
      plVar6 = *(long **)(param_2 + 0x28);
    }
    plVar7 = plVar6 + -3;
    FUN_00e7cf38((long *)(param_2 + 0x28),plVar7);
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xeb478c);
      (*pcVar1)();
    }
    plVar5 = (long *)plVar6[1];
    lVar4 = *plVar6;
    *plVar5 = lVar4;
    *(long **)(lVar4 + 8) = plVar5;
    *plVar6 = 0;
    plVar6[1] = 0;
    FUN_00f100ec(plVar7);
    plVar6 = *(long **)(param_2 + 0x28);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0xeb4784);
  (*pcVar1)();
}


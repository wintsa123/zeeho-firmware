// 功能：功能未能确认；函数体调用了 FUN_00de26a4。
// rea decompile_all
// name: FUN_00de3604
// address: 0xde3604
// body: available
// range: 0xde3604-0xde36d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00de3604(undefined8 param_1,long param_2)

{
  long *plVar1;
  short sVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  do {
    while( true ) {
      lVar3 = FUN_00de26a4(param_2);
      if (*(char *)(lVar3 + 8) != '\x0f') {
        return param_2;
      }
      sVar2 = *(short *)(param_2 + 0x18);
      if (2 < (ushort)(sVar2 - 1U)) break;
      param_2 = *(long *)(param_2 + 0x20);
    }
    if ((2 < (ushort)(sVar2 - 7U)) && (1 < (ushort)(sVar2 - 4U))) {
      return param_2;
    }
    plVar5 = *(long **)(param_2 + 0x20);
    plVar1 = plVar5 + *(long *)(param_2 + 0x28);
    if (plVar5 == plVar1) {
      return param_2;
    }
    lVar3 = 0;
    do {
      while( true ) {
        lVar6 = *plVar5;
        plVar5 = plVar5 + 1;
        lVar4 = FUN_00de26a4(lVar6);
        if (*(char *)(lVar4 + 8) != '\x0f') break;
        if (lVar3 != 0) {
          return param_2;
        }
        lVar3 = lVar6;
        if (plVar1 == plVar5) goto LAB_00de36c8;
      }
    } while (plVar1 != plVar5);
LAB_00de36c8:
    if (lVar3 == 0) {
      return param_2;
    }
    param_2 = lVar3;
  } while( true );
}


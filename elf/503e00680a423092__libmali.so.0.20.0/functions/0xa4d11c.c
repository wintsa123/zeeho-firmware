// 功能：功能未能确认；函数体调用了 FUN_00a4cfe0。
// rea decompile_all
// name: FUN_00a4d11c
// address: 0xa4d11c
// body: available
// range: 0xa4d11c-0xa4d217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a4d11c(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  while( true ) {
    if (param_1 == param_2) {
      return 1;
    }
    if (*param_1 != *param_3) break;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  }
  plVar1 = (long *)((long)param_3 + ((long)param_2 - (long)param_1));
  plVar6 = param_1;
  do {
    plVar2 = (long *)FUN_00a4cfe0(param_1,plVar6,plVar6,0);
    if (plVar6 == plVar2) {
      if (plVar1 == param_3) {
        return 0;
      }
      lVar4 = 0;
      plVar2 = param_3;
      do {
        plVar3 = plVar2 + 1;
        if (*plVar2 == *plVar6) {
          lVar4 = lVar4 + 1;
        }
        plVar2 = plVar3;
      } while (plVar1 != plVar3);
      if (lVar4 == 0) {
        return 0;
      }
      if (param_2 == plVar6) {
        return 0;
      }
      lVar5 = 0;
      plVar2 = plVar6;
      do {
        plVar3 = plVar2 + 1;
        if (*plVar2 == *plVar6) {
          lVar5 = lVar5 + 1;
        }
        plVar2 = plVar3;
      } while (param_2 != plVar3);
      if (lVar5 != lVar4) {
        return 0;
      }
    }
    plVar6 = plVar6 + 1;
    if (param_2 == plVar6) {
      return 1;
    }
  } while( true );
}


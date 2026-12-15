// 功能：功能未能确认；函数体调用了 FUN_0097d5f8、FUN_0097fa98。
// rea decompile_all
// name: FUN_0097fc4c
// address: 0x97fc4c
// body: available
// range: 0x97fc4c-0x97fd43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097fc4c(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  if (*(int *)(param_1 + 0x138) == 0) {
    plVar5 = (long *)(*(long *)(param_1 + 0x130) + (ulong)*(uint *)(param_1 + 0x140) * 0x10);
    plVar4 = plVar5;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x130);
    plVar5 = plVar1 + (ulong)*(uint *)(param_1 + 0x140) * 2;
    plVar4 = plVar5;
    if ((plVar1 != plVar5) && ((*plVar1 == -8 || (plVar4 = plVar1, *plVar1 == -0x10)))) {
      plVar1 = plVar1 + 2;
      do {
        plVar4 = plVar1;
        if (plVar5 == plVar4) break;
        plVar1 = plVar4 + 2;
      } while ((*plVar4 == -8) || (*plVar4 == -0x10));
    }
  }
  do {
    if (plVar4 == plVar5) {
      return;
    }
    lVar6 = *plVar4;
    if ((plVar4[1] != 0) && (lVar2 = FUN_0097d5f8(param_1), lVar2 != 0)) {
      FUN_0097fa98(param_1,lVar6,0x1d,lVar2);
    }
    plVar1 = plVar4 + 2;
    do {
      plVar3 = plVar1;
      plVar4 = plVar5;
      if (plVar3 == plVar5) break;
      plVar1 = plVar3 + 2;
    } while ((*plVar3 == -8) || (plVar4 = plVar3, *plVar3 == -0x10));
  } while( true );
}


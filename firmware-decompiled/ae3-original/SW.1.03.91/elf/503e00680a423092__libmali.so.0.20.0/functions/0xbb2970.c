// 功能：功能未能确认；函数体调用了 FUN_00ecdbac。
// rea decompile_all
// name: FUN_00bb2970
// address: 0xbb2970
// body: available
// range: 0xbb2970-0xbb2a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb2970(long param_1)

{
  long *plVar1;
  long *plVar2;
  byte bVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  if (*(uint *)(param_1 + 0x1588) >> 1 == 0) {
    bVar3 = *(byte *)(param_1 + 0x1588) & 1;
    if ((*(byte *)(param_1 + 0x1588) & 1) == 0) {
      plVar4 = (long *)(*(long *)(param_1 + 0x1590) + (ulong)*(uint *)(param_1 + 0x1598) * 0x10);
      plVar6 = plVar4;
    }
    else {
      plVar4 = (long *)(param_1 + 0x15d0);
      plVar6 = plVar4;
    }
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x1588) & 1;
    if ((*(byte *)(param_1 + 0x1588) & 1) == 0) {
      plVar4 = *(long **)(param_1 + 0x1590);
      lVar5 = (ulong)*(uint *)(param_1 + 0x1598) << 4;
    }
    else {
      plVar4 = (long *)(param_1 + 0x1590);
      lVar5 = 0x40;
    }
    plVar6 = (long *)((long)plVar4 + lVar5);
    if ((plVar6 != plVar4) && ((*plVar4 == -8 || (*plVar4 == -0x10)))) {
      plVar7 = plVar4 + 2;
      do {
        plVar4 = plVar7;
        if (plVar6 == plVar4) break;
        plVar7 = plVar4 + 2;
      } while ((*plVar4 == -8) || (*plVar4 == -0x10));
    }
  }
  if (bVar3 == 0) {
    plVar7 = (long *)(*(long *)(param_1 + 0x1590) + (ulong)*(uint *)(param_1 + 0x1598) * 0x10);
  }
  else {
    plVar7 = (long *)(param_1 + 0x15d0);
  }
  do {
    if (plVar4 == plVar7) {
      return;
    }
    if (*(long *)(*plVar4 + 8) == 0) {
      FUN_00ecdbac();
    }
    plVar1 = plVar4 + 2;
    do {
      plVar2 = plVar1;
      plVar4 = plVar6;
      if (plVar2 == plVar6) break;
      plVar1 = plVar2 + 2;
    } while ((*plVar2 == -8) || (plVar4 = plVar2, *plVar2 == -0x10));
  } while( true );
}


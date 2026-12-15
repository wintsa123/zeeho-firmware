// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_006895d0
// address: 0x6895d0
// body: available
// range: 0x6895d0-0x689707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006895d0(long param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  int *piVar7;
  long *plVar8;
  long lVar9;
  int *local_50;
  uint local_48;
  int aiStack_40 [16];
  
  lVar9 = *(long *)(param_1 + 8);
  plVar5 = *(long **)(lVar9 + 8);
  plVar8 = *(long **)(lVar9 + 0x10);
  if (plVar5 == plVar8) {
LAB_006896d8:
    plVar5 = plVar8;
  }
  else if (*plVar5 == 0) {
    do {
      plVar5 = plVar5 + 1;
      if (plVar5 == plVar8) goto LAB_006896d8;
    } while (*plVar5 == 0);
  }
  do {
    do {
      plVar3 = plVar5;
      if (plVar8 == plVar3) {
        return;
      }
      FUN_00680a58(&local_50,param_1,*plVar3);
      piVar1 = local_50 + local_48;
      piVar7 = local_50;
      while (piVar7 != piVar1) {
        while (iVar2 = *piVar7, piVar7 = piVar7 + 1, -1 < iVar2) {
          if (piVar1 == piVar7) goto LAB_00689668;
        }
        FUN_006894a0(param_1);
      }
LAB_00689668:
      if (local_50 != aiStack_40) {
        free(local_50);
      }
      plVar6 = *(long **)(lVar9 + 0x10);
      plVar5 = plVar3 + 1;
    } while ((plVar5 == plVar6) || (plVar3[1] != 0));
    plVar3 = plVar3 + 2;
    do {
      plVar4 = plVar3;
      plVar5 = plVar6;
      if (plVar4 == plVar6) break;
      plVar3 = plVar4 + 1;
      plVar5 = plVar4;
    } while (*plVar4 == 0);
  } while( true );
}


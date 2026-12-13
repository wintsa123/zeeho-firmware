// 功能：功能未能确认；函数体调用了 FUN_00ffdf30。
// rea decompile_all
// name: FUN_00bb2044
// address: 0xbb2044
// body: available
// range: 0xbb2044-0xbb21b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb2044(long *param_1,long *param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  do {
    if (param_4 == param_2) {
      return;
    }
    plVar2 = (long *)*param_1;
    lVar4 = *param_2;
    if (plVar2 == (long *)param_1[1]) {
      uVar1 = *(uint *)((long)param_1 + 0x14);
      plVar6 = plVar2 + uVar1;
      if (plVar2 == plVar6) {
LAB_00bb217c:
        if (*(uint *)(param_1 + 2) <= uVar1) goto LAB_00bb207c;
        *(uint *)((long)param_1 + 0x14) = uVar1 + 1;
        *plVar6 = lVar4;
        lVar4 = *param_1;
        plVar3 = (long *)(lVar4 + (ulong)(*(int *)((long)param_1 + 0x14) - 1) * 8);
        goto LAB_00bb2088;
      }
      plVar3 = (long *)0x0;
      lVar5 = *plVar2;
      while (lVar4 != lVar5) {
        if (lVar5 == -2) {
          plVar3 = plVar2;
        }
        plVar2 = plVar2 + 1;
        if (plVar6 == plVar2) {
          if (plVar3 == (long *)0x0) goto LAB_00bb217c;
          *plVar3 = lVar4;
          lVar4 = *param_1;
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
          goto LAB_00bb2088;
        }
        lVar5 = *plVar2;
      }
    }
    else {
LAB_00bb207c:
      plVar3 = (long *)FUN_00ffdf30(param_1);
      lVar4 = *param_1;
LAB_00bb2088:
      plVar2 = plVar3;
      if (param_1[1] == lVar4) {
        plVar6 = (long *)(lVar4 + (ulong)*(uint *)((long)param_1 + 0x14) * 8);
      }
      else {
        plVar6 = (long *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 8);
      }
    }
    if (plVar6 != plVar2) {
      lVar4 = *plVar2;
      while ((lVar4 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar6))) {
        lVar4 = *plVar2;
      }
    }
    do {
      param_2 = param_2 + 1;
      if (param_3 == param_2) break;
    } while (*param_2 + 2U < 2);
  } while( true );
}


// 功能：功能未能确认；可见将 4 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00a389a4
// address: 0xa389a4
// body: available
// range: 0xa389a4-0xa38b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a389a4(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  
  plVar2 = param_1 + 4;
  *param_1 = (long)plVar2;
  param_1[1] = (long)plVar2;
  *(undefined4 *)(param_1 + 2) = 4;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  if (param_3 == param_2) {
    return;
  }
  plVar4 = plVar2;
  do {
    lVar3 = *param_2;
    if (plVar2 == plVar4) {
      uVar1 = *(uint *)((long)param_1 + 0x14);
      plVar4 = plVar2 + uVar1;
      if (plVar4 == plVar2) {
LAB_00a38adc:
        if (*(uint *)(param_1 + 2) <= uVar1) goto LAB_00a389e4;
        *(uint *)((long)param_1 + 0x14) = uVar1 + 1;
        *plVar4 = lVar3;
        lVar3 = *param_1;
        plVar6 = (long *)(lVar3 + (ulong)(*(int *)((long)param_1 + 0x14) - 1) * 8);
        goto LAB_00a389f0;
      }
      plVar6 = (long *)0x0;
      lVar5 = *plVar2;
      while (lVar3 != lVar5) {
        if (lVar5 == -2) {
          plVar6 = plVar2;
        }
        plVar2 = plVar2 + 1;
        if (plVar4 == plVar2) {
          if (plVar6 == (long *)0x0) goto LAB_00a38adc;
          *plVar6 = lVar3;
          lVar3 = *param_1;
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
          goto LAB_00a389f0;
        }
        lVar5 = *plVar2;
      }
    }
    else {
LAB_00a389e4:
      plVar6 = (long *)FUN_00ffdf30(param_1);
      lVar3 = *param_1;
LAB_00a389f0:
      plVar2 = plVar6;
      if (lVar3 == param_1[1]) {
        plVar4 = (long *)(lVar3 + (ulong)*(uint *)((long)param_1 + 0x14) * 8);
      }
      else {
        plVar4 = (long *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 8);
      }
    }
    if (plVar4 != plVar2) {
      lVar3 = *plVar2;
      while ((lVar3 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar4))) {
        lVar3 = *plVar2;
      }
    }
    if (param_3 == param_2 + 1) {
      return;
    }
    param_2 = param_2 + 1;
    plVar4 = (long *)param_1[1];
    plVar2 = (long *)*param_1;
  } while( true );
}


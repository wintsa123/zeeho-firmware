// 功能：功能未能确认；函数体调用了 FUN_00ef1e88。
// rea decompile_all
// name: FUN_00ef1fb4
// address: 0xef1fb4
// body: available
// range: 0xef1fb4-0xef211b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef1fb4(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = 0;
  plVar3 = param_2;
  if (param_4 == param_2) {
    *(int *)(param_1 + 1) = (int)param_1[1];
    return;
  }
  do {
    plVar4 = plVar3 + 3;
    if ((param_3 != plVar4) && ((plVar3[3] == -4 || (plVar3[3] == -8)))) {
      plVar3 = plVar3 + 6;
      do {
        plVar4 = plVar3;
        if (param_3 == plVar4) break;
        plVar3 = plVar4 + 3;
      } while ((*plVar4 == -4) || (*plVar4 == -8));
    }
    plVar3 = plVar4;
    uVar6 = uVar6 + 1;
  } while (param_4 != plVar3);
  uVar5 = (ulong)*(uint *)(param_1 + 1);
  if (*(uint *)((long)param_1 + 0xc) - uVar5 < uVar6) {
    FUN_00ef1e88(param_1,uVar6 + uVar5);
    uVar5 = (ulong)*(uint *)(param_1 + 1);
  }
  plVar3 = (long *)(*param_1 + uVar5 * 0x18);
  do {
    if (plVar3 != (long *)0x0) {
      lVar1 = param_2[1];
      *plVar3 = *param_2;
      plVar3[1] = lVar1;
      plVar3[2] = param_2[2];
    }
    plVar4 = param_2 + 3;
    if ((param_3 != plVar4) && ((param_2[3] == -4 || (param_2[3] == -8)))) {
      plVar2 = param_2 + 6;
      do {
        plVar4 = plVar2;
        if (param_3 == plVar4) break;
        plVar2 = plVar4 + 3;
      } while ((*plVar4 == -4) || (*plVar4 == -8));
    }
    param_2 = plVar4;
    plVar3 = plVar3 + 3;
    if (param_4 == param_2) {
      *(int *)(param_1 + 1) = (int)param_1[1] + (int)uVar6;
      return;
    }
  } while( true );
}


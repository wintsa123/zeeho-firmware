// 功能：功能未能确认；检查条件 param_1[0x27] != 0。
// rea decompile_all
// name: FUN_0087a048
// address: 0x87a048
// body: available
// range: 0x87a048-0x87a1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0087a048(long *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  byte extraout_w1;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  
  if (param_1[0x27] != 0) {
    FUN_00879ec0(param_1 + 0x22);
    return (ulong)extraout_w1 << 0x20 | 1;
  }
  uVar2 = *(uint *)(param_1 + 1);
  uVar6 = (ulong)uVar2;
  plVar4 = (long *)*param_1;
  plVar5 = plVar4 + uVar6 * 2;
  if (plVar4 != plVar5) {
    plVar3 = plVar4;
    do {
      if ((*plVar3 == *param_2) && ((int)plVar3[1] == (int)param_2[1])) {
        return 1;
      }
      plVar3 = plVar3 + 2;
    } while (plVar5 != plVar3);
  }
  if (uVar2 < 0x10) {
    if (*(uint *)((long)param_1 + 0xc) <= uVar2) {
      FUN_00ffe354(param_1,param_1 + 2,0);
      plVar5 = (long *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x10);
    }
    lVar1 = param_2[1];
    *plVar5 = *param_2;
    plVar5[1] = lVar1;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    return 0x100000001;
  }
  while( true ) {
    FUN_00879ec0(param_1 + 0x22,plVar4 + uVar6 * 2 + -2);
    uVar2 = (int)param_1[1] - 1;
    *(uint *)(param_1 + 1) = uVar2;
    uVar6 = (ulong)uVar2;
    if (uVar2 == 0) break;
    plVar4 = (long *)*param_1;
  }
  FUN_00879ec0(param_1 + 0x22,param_2);
  return 0x100000001;
}


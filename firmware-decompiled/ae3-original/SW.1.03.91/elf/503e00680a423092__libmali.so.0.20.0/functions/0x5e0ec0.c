// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_005e0ec0
// address: 0x5e0ec0
// body: available
// range: 0x5e0ec0-0x5e0f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_005e0ec0(long *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  piVar3 = (int *)*param_1;
  piVar4 = piVar3 + *(uint *)(param_1 + 1);
  if (piVar3 != piVar4) {
    iVar1 = *piVar3;
    while( true ) {
      if (*param_2 == iVar1) {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = piVar3;
        return auVar6;
      }
      piVar3 = piVar3 + 1;
      if (piVar4 == piVar3) break;
      iVar1 = *piVar3;
    }
  }
  if (*(uint *)((long)param_1 + 0xc) <= *(uint *)(param_1 + 1)) {
    FUN_00ffe354(param_1,param_1 + 2,0,4);
    piVar4 = (int *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 4);
  }
  *piVar4 = *param_2;
  uVar2 = *(uint *)(param_1 + 1);
  *(int *)(param_1 + 1) = (int)((ulong)uVar2 + 1);
  auVar5._8_8_ = 1;
  auVar5._0_8_ = *param_1 + ((((ulong)uVar2 + 1) * 4 & 0x3fffffffc) - 4);
  return auVar5;
}


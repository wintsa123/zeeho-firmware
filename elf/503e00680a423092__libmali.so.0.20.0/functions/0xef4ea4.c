// 功能：功能未能确认；可见将 param_3 写入 piVar1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ef4ea4
// address: 0xef4ea4
// body: available
// range: 0xef4ea4-0xef4fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef4ea4(long *param_1,int param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = *(uint *)(param_1 + 1);
  piVar4 = (int *)*param_1;
  piVar1 = piVar4 + (ulong)uVar3 * 4;
  if (piVar4 == piVar1) {
LAB_00ef4f00:
    if (*(uint *)((long)param_1 + 0xc) <= uVar3) {
      FUN_00ef4d18(param_1,0);
      uVar3 = *(uint *)(param_1 + 1);
      piVar1 = (int *)(*param_1 + (ulong)uVar3 * 0x10);
    }
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_2;
      *(long *)(piVar1 + 2) = param_3;
      if (param_3 != 0) {
        FUN_00ef4498(piVar1 + 2,param_3,2);
      }
      uVar3 = *(uint *)(param_1 + 1);
    }
    *(uint *)(param_1 + 1) = uVar3 + 1;
  }
  else {
    iVar2 = *piVar4;
    while (iVar2 != param_2) {
      piVar4 = piVar4 + 4;
      if (piVar4 == piVar1) goto LAB_00ef4f00;
      iVar2 = *piVar4;
    }
    if (*(long *)(piVar4 + 2) != 0) {
      FUN_00ef1b74(piVar4 + 2);
    }
    *(long *)(piVar4 + 2) = param_3;
    if (param_3 != 0) {
      FUN_00ef4498(piVar4 + 2,param_3,2);
      return;
    }
  }
  return;
}


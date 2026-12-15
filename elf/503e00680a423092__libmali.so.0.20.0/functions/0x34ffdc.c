// 功能：功能未能确认；函数体调用了 FUN_00334d00、FUN_00334d60。
// rea decompile_all
// name: FUN_0034ffdc
// address: 0x34ffdc
// body: available
// range: 0x34ffdc-0x34ffdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0034ffdc(undefined8 param_1,long param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uStack_8;
  
  uStack_8 = param_3[2];
  iVar3 = *(int *)(param_2 + 0x2dc);
  iVar4 = *(int *)(param_2 + 0x2e0);
  if (*(int *)(param_2 + 0x2d0) == 2) {
    iVar5 = 1;
    iVar1 = FUN_00334d00(&uStack_8,*(undefined4 *)(param_2 + 0x2cc));
    iVar3 = iVar3 * iVar1;
    iVar1 = FUN_00334d60(&uStack_8,*(undefined4 *)(param_2 + 0x2cc));
    iVar4 = iVar4 * iVar1;
    FUN_00334da0(&uStack_8,*(undefined4 *)(param_2 + 0x2cc));
  }
  else if (*(int *)(param_2 + 0x2d0) == 3) {
    iVar5 = 1 << (ulong)(*(uint *)(param_2 + 0x2cc) & 0x1f);
  }
  else {
    iVar5 = 1;
  }
  uStack_8 = uStack_8 & 0xfffffffff87fffff | 0x1000000;
  FUN_0033c5c0(uStack_8,param_3 + 2);
  lVar2 = FUN_00393940(param_1,0xe,iVar3,iVar4,iVar5,param_3[2],0x19);
  *param_3 = lVar2;
  if (lVar2 == 0) {
    return 1;
  }
  lVar2 = FUN_0039f400();
  param_3[1] = lVar2;
  return 0;
}


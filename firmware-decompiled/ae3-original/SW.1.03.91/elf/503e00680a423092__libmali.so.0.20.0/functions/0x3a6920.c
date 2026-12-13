// 功能：功能未能确认；可见将 0 写入 _DAT_00000038 的操作。
// rea decompile_all
// name: FUN_003a6920
// address: 0x3a6920
// body: available
// range: 0x3a6920-0x3a6b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003a69cc) */
/* WARNING: Removing unreachable block (ram,0x003a699c) */
/* WARNING: Removing unreachable block (ram,0x003a6ad8) */
/* WARNING: Removing unreachable block (ram,0x003a6af0) */
/* WARNING: Removing unreachable block (ram,0x003a6af8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_003a6920(long param_1,long param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar5 = *(long *)(param_1 + 0x30);
  lVar8 = *(long *)(param_1 + 0x20);
  lVar7 = *(long *)(lVar5 + 0x30);
  uVar6 = param_2 - lVar8;
  uVar4 = (*(long *)(param_1 + 0x28) - param_3) - uVar6;
  uVar1 = -*(long *)(lVar7 + 0x68);
  uVar3 = uVar6 & uVar1;
  if (uVar3 < param_4) {
joined_r0x003a6a74:
    uVar1 = uVar1 & uVar4;
    if (param_4 <= uVar1) {
      lVar2 = *(long *)(param_1 + 0x20);
      lVar7 = *(long *)(param_1 + 0x28);
      lVar8 = FUN_003a7460(*(long *)(lVar5 + 0x30) + 0x20);
      if (lVar8 == 0) goto LAB_003a6b0c;
      uVar4 = uVar4 - uVar1;
      _DAT_00000038 = 0;
      _DAT_00000020 = (lVar2 + lVar7) - uVar1;
      _DAT_00000028 = uVar1;
      _DAT_00000030 = lVar5;
      _DAT_00000040 = lVar8;
      FUN_0053b0a0(lVar5 + 0x10,0,param_1);
    }
    if (*(long *)(param_1 + 0x38) != 0) {
      FUN_0053b0e0(*(long *)(param_1 + 0x38),param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    *(int *)(lVar5 + 0x48) = *(int *)(lVar5 + 0x48) + 1;
    *(ulong *)(param_1 + 0x48) = uVar6;
    *(ulong *)(param_1 + 0x50) = uVar4;
  }
  else {
    lVar9 = *(long *)(param_1 + 8);
    lVar2 = FUN_003a7460(lVar7 + 0x20);
    if (lVar2 != 0) {
      _DAT_00000038 = 0;
      _DAT_00000020 = lVar8;
      _DAT_00000028 = uVar3;
      _DAT_00000040 = lVar2;
      if (lVar9 == 0) {
        _DAT_00000030 = lVar5;
        FUN_0053b280(lVar5 + 0x10,0);
      }
      else {
        _DAT_00000030 = lVar5;
        FUN_0053b0a0(lVar5 + 0x10,0,lVar9);
      }
      uVar6 = uVar6 - uVar3;
      uVar1 = -*(long *)(lVar7 + 0x68);
      goto joined_r0x003a6a74;
    }
LAB_003a6b0c:
    param_1 = 0;
  }
  return param_1;
}


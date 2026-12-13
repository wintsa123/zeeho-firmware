// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd65c4
// address: 0xfd65c4
// body: available
// range: 0xfd65c4-0xfd6717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00fd65c4(long param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  local_30 = auStack_20;
  local_28 = 0;
  uVar1 = *(uint *)(param_2 + 1);
  local_24 = 4;
  uVar3 = (ulong)uVar1 + 0x3f >> 6;
  if (4 < uVar3) {
    FUN_00ffe354(&local_30,local_30,uVar3,8);
  }
  local_28 = (undefined4)uVar3;
  if (local_30 != local_30 + uVar3 * 8) {
    memset(local_30,0,
           ((long)(local_30 + uVar3 * 8) - (long)(local_30 + 8) & 0xfffffffffffffff8U) + 8);
  }
  if (*(undefined **)(param_1 + 8) == &DAT_0130b6a0) {
    uVar2 = FUN_00fd5538(param_1 + 8,local_30,local_28,uVar1,*(byte *)((long)param_2 + 0xc) ^ 1,
                         param_3,param_4);
  }
  else {
    uVar2 = FUN_00fd010c();
  }
  FUN_00fd8d0c(&local_40,uVar1,local_30,local_28);
  if ((0x40 < *(uint *)(param_2 + 1)) && ((void *)*param_2 != (void *)0x0)) {
    operator_delete__((void *)*param_2);
  }
  *param_2 = local_40;
  *(undefined4 *)(param_2 + 1) = local_38;
  if (local_30 != auStack_20) {
    free(local_30);
  }
  return uVar2;
}


// 功能：功能未能确认；可见对 memset、free 的调用。
// rea decompile_all
// name: FUN_00eec6a4
// address: 0xeec6a4
// body: available
// range: 0xeec6a4-0xeec7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00eec6a4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  uVar2 = param_5 * 2 + 1;
  local_30 = local_20;
  local_28 = 0;
  local_24 = 4;
  if (4 < uVar2) {
    FUN_00ffe354(&local_30,local_30,uVar2,8);
  }
  local_28 = (undefined4)uVar2;
  if (local_30 + (uVar2 & 0xffffffff) != local_30) {
    memset(local_30,0,
           ((long)(local_30 + (uVar2 & 0xffffffff)) - (long)(local_30 + 1) & 0xfffffffffffffff8U) +
           8);
  }
  uVar4 = FUN_00f04f48(*param_1);
  puVar7 = local_30;
  uVar5 = FUN_00eef37c(*param_1,param_2,param_3);
  *puVar7 = uVar5;
  if ((int)param_5 != 0) {
    uVar6 = 1;
    puVar7 = (undefined8 *)(param_4 + 8);
    do {
      puVar3 = local_30;
      uVar1 = uVar6 + 1;
      local_30[uVar6] = puVar7[-1];
      uVar6 = uVar6 + 2;
      puVar8 = puVar7 + 2;
      FUN_00e985c8(uVar4,*puVar7,0);
      uVar5 = FUN_00ef578c();
      puVar3[uVar1] = uVar5;
      puVar7 = puVar8;
    } while (puVar8 != (undefined8 *)(param_4 + (ulong)((int)param_5 - 1) * 0x10 + 0x18));
  }
  uVar4 = FUN_00ef5c94(*param_1,local_30,local_28,0,1);
  if (local_30 != local_20) {
    free(local_30);
  }
  return uVar4;
}


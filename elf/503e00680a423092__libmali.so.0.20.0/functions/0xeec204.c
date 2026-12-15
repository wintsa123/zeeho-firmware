// 功能：功能未能确认；可见对 memset、free 的调用。
// rea decompile_all
// name: FUN_00eec204
// address: 0xeec204
// body: available
// range: 0xeec204-0xeec32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00eec204(undefined8 *param_1,undefined4 *param_2,long param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  uVar1 = param_3 + 1;
  local_30 = local_20;
  local_28 = 0;
  local_24 = 4;
  if (4 < uVar1) {
    FUN_00ffe354(&local_30,local_30,uVar1,8);
  }
  local_28 = (undefined4)uVar1;
  if (local_30 + (uVar1 & 0xffffffff) != local_30) {
    memset(local_30,0,
           ((long)(local_30 + (uVar1 & 0xffffffff)) - (long)(local_30 + 1) & 0xfffffffffffffff8U) +
           8);
  }
  puVar2 = local_30;
  uVar3 = FUN_00eef37c(*param_1,"branch_weights",0xe);
  *puVar2 = uVar3;
  uVar5 = 0;
  uVar3 = FUN_00f04f3c(*param_1);
  if ((uint)param_3 != 0) {
    do {
      puVar2 = local_30;
      uVar5 = uVar5 + 1;
      FUN_00e985c8(uVar3,*param_2,0);
      uVar4 = FUN_00ef578c();
      puVar2[uVar5] = uVar4;
      param_2 = param_2 + 1;
    } while ((uint)param_3 != uVar5);
  }
  uVar3 = FUN_00ef5c94(*param_1,local_30,local_28,0,1);
  if (local_30 != local_20) {
    free(local_30);
  }
  return uVar3;
}


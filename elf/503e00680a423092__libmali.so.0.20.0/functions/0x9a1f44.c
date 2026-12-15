// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_009a1f44
// address: 0x9a1f44
// body: available
// range: 0x9a1f44-0x9a20b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a1f44(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined1 *local_60;
  uint local_58;
  uint local_54;
  undefined1 auStack_50 [32];
  undefined1 *local_30;
  undefined8 local_28;
  undefined1 auStack_20 [32];
  
  local_60 = auStack_50;
  local_58 = 0;
  uVar3 = (ulong)*(uint *)(param_3 + 1);
  local_54 = 2;
  if (2 < uVar3) {
    FUN_00ffe354(&local_60,local_60,uVar3,0x10);
    uVar3 = (ulong)*(uint *)(param_3 + 1);
  }
  param_3 = (undefined8 *)*param_3;
  puVar4 = param_3;
  if (param_3 != param_3 + uVar3 * 2) {
    do {
      puVar1 = puVar4 + 2;
      puVar2 = (undefined1 *)FUN_0099de5c(*(undefined8 *)(param_1 + 0xd0),*puVar4);
      local_28 = FUN_0099ded8(*(undefined8 *)(param_1 + 0xd0),puVar4[1]);
      local_30 = puVar2;
      if (local_54 <= local_58) {
        FUN_00ffe354(&local_60,auStack_50,0,0x10);
      }
      *(undefined1 **)(local_60 + (ulong)local_58 * 0x10) = local_30;
      *(undefined8 *)((long)(local_60 + (ulong)local_58 * 0x10) + 8) = local_28;
      local_58 = local_58 + 1;
      puVar4 = puVar1;
    } while (param_3 + uVar3 * 2 != puVar1);
  }
  local_30 = auStack_20;
  local_28 = 0x200000000;
  if (local_58 != 0) {
    FUN_0097b0e4(&local_30,&local_60);
  }
  FUN_009a1e40(param_1,param_2,&local_30);
  if (local_30 != auStack_20) {
    free(local_30);
  }
  if (local_60 != auStack_50) {
    free(local_60);
  }
  return;
}


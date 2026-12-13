// 功能：功能未能确认；可见将 0x5f 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006b0dec
// address: 0x6b0dec
// body: available
// range: 0x6b0dec-0x6b0eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_006b0dec(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined2 *puVar4;
  undefined **local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined8 *local_8;
  
  *param_1 = &DAT_0140e830;
  local_10 = 1;
  local_30 = &PTR_FUN_01396850;
  local_18 = 0;
  local_20 = 0;
  local_28 = 0;
  local_8 = param_1;
  uVar2 = FUN_0101f278(&local_30,&DAT_01215390,3);
  lVar3 = FUN_0101f054(uVar2,(long)*(int *)(*(long *)(param_3 + 0x20) + 0x30));
  puVar4 = *(undefined2 **)(lVar3 + 0x18);
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)puVar4) < 3) {
    lVar3 = FUN_0101f278(lVar3,&DAT_01215398,3);
  }
  else {
    *puVar4 = 0x695f;
    *(undefined1 *)(puVar4 + 1) = 0x5f;
    *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 3;
  }
  uVar1 = FUN_006b0cc4(param_2,param_3);
  FUN_0101f034(lVar3,uVar1);
  if (local_18 != local_28) {
    FUN_0101f120(&local_30);
  }
  FUN_0101eb04(&local_30);
  return param_1;
}


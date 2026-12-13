// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007d92d4。
// rea decompile_all
// name: FUN_008ef904
// address: 0x8ef904
// body: available
// range: 0x8ef904-0x8efa93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_008ef904(long param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  ulong local_50;
  long local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  uint local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_40 = *(long *)(param_2 + 0x40);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  lVar1 = (param_3 & 0xffffffff) * 0x10;
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  auVar2 = FUN_007d92d4(*(undefined8 *)(param_1 + 8),
                        *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar1),
                        *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar1 + 8),param_4,param_5);
  local_30 = 0;
  local_28 = 0;
  local_20 = local_20 & 0xffffff00;
  uStack_1c = 0;
  local_50 = (ulong)local_20;
  local_60 = 0;
  uStack_58 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  auVar3 = FUN_007d8368(*(long *)(param_1 + 8),*(long *)(param_1 + 8) + 0x58,0,&local_40,param_2,
                        param_3,auVar2._0_8_,auVar2._8_8_,&local_60,0,0,&local_18);
  local_30 = 0;
  local_28 = 0;
  local_20 = local_20 & 0xffffff00;
  uStack_1c = 0;
  local_50 = (ulong)local_20;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_60 = 0;
  uStack_58 = 0;
  auVar2 = FUN_007d7e08(*(undefined8 *)(param_1 + 8),param_4,param_5,&local_40,auVar3._0_8_,
                        auVar3._8_8_,auVar2._0_8_,auVar2._8_8_,&local_60,0,0,&local_18,0);
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return auVar2;
}


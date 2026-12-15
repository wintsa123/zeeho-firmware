// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00ef4498。
// rea decompile_all
// name: FUN_0092de50
// address: 0x92de50
// body: available
// range: 0x92de50-0x92df97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0092de50(undefined8 *param_1,long param_2)

{
  short sVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  long local_60;
  undefined4 local_58;
  undefined1 local_50 [8];
  undefined8 local_48;
  undefined1 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_00b2b05c(&local_30,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10),
               *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18));
  sVar1 = *(short *)(param_2 + 0x38);
  local_50[0] = **(undefined1 **)(param_2 + 0x28);
  puVar3 = *(undefined8 **)(param_2 + 0x20);
  local_48 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_40 = (undefined1)local_28;
  local_38 = local_20;
  local_30 = *puVar3;
  local_28 = puVar3[1];
  local_20 = puVar3[5];
  uStack_18 = puVar3[6];
  local_10 = 0;
  local_8 = 0;
  if (sVar1 == 3) {
    local_10 = puVar3[10];
    local_8 = *(undefined4 *)(puVar3 + 0xb);
  }
  local_60 = *(long *)(param_2 + 0x40);
  uVar2 = *(undefined2 *)(param_2 + 0x18);
  if (local_60 != 0) {
    FUN_00ef4498(&local_60,local_60,2);
  }
  uVar4 = param_1[1];
  local_58 = *(undefined4 *)(param_2 + 0x3c);
  auVar5 = FUN_007d3f84(uVar4,local_50,2);
  auVar5 = FUN_007e7e64(uVar4,uVar2,&local_60,auVar5._0_8_,auVar5._8_8_,&local_30,sVar1);
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  FUN_008f5d78(param_1,param_2,0,auVar5._0_8_,auVar5._8_8_);
  auVar5._8_8_ = 1;
  return auVar5;
}


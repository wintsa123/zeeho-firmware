// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f83c8。
// rea decompile_all
// name: FUN_009322dc
// address: 0x9322dc
// body: available
// range: 0x9322dc-0x9324f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009322dc(long param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  long local_a0;
  uint local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  long local_60;
  undefined4 local_58;
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_a0 = 0;
  local_60 = *(long *)(param_2 + 0x40);
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  if (local_60 != 0) {
    FUN_00ef4498(&local_60,local_60,2);
  }
  local_58 = *(undefined4 *)(param_2 + 0x3c);
  FUN_008f83c8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               &local_a0,&local_90);
  FUN_008f83c8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),&local_80,&local_70);
  auVar3 = FUN_007d44b0(*(undefined8 *)(param_1 + 8),
                        *(undefined1 *)(*(long *)(local_a0 + 0x28) + (ulong)local_98 * 0x10),
                        *(undefined8 *)(*(long *)(local_a0 + 0x28) + (ulong)local_98 * 0x10 + 8),
                        0x78,0);
  uVar2 = auVar3._8_8_;
  uVar1 = auVar3._0_8_;
  uStack_48 = CONCAT44(uStack_94,local_98);
  uStack_38 = CONCAT44(uStack_74,local_78);
  uStack_18 = CONCAT44(uStack_64,local_68);
  uStack_28 = CONCAT44(uStack_84,local_88);
  local_50 = local_a0;
  local_40 = local_80;
  local_20 = local_70;
  local_30 = local_90;
  local_10 = 0;
  local_8 = 0;
  if (*(short *)(param_2 + 0x18) == 0x41) {
    auVar4 = FUN_007e7e64(*(undefined8 *)(param_1 + 8),0x41,&local_60,uVar1,uVar2,&local_50,2);
    local_10 = auVar4._0_8_;
    *param_3 = auVar4;
    local_8 = 1;
    auVar4 = FUN_007e7e64(*(undefined8 *)(param_1 + 8),0x43,&local_60,uVar1,uVar2,&local_30,3);
    *param_4 = auVar4;
  }
  else {
    auVar4 = FUN_007e7e64(*(undefined8 *)(param_1 + 8),0x42,&local_60,uVar1,uVar2,&local_50,2);
    local_10 = auVar4._0_8_;
    *param_3 = auVar4;
    local_8 = 1;
    auVar4 = FUN_007e7e64(*(undefined8 *)(param_1 + 8),0x44,&local_60,uVar1,uVar2,&local_30,3);
    *param_4 = auVar4;
  }
  FUN_008f5d78(param_1,param_2,1,*(undefined8 *)*param_4);
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  return;
}


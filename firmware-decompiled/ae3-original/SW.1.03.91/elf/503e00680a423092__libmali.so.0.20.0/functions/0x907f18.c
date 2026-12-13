// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f88a8。
// rea decompile_all
// name: FUN_00907f18
// address: 0x907f18
// body: available
// range: 0x907f18-0x90812b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00907f18(long param_1,long param_2)

{
  byte bVar1;
  undefined4 uVar2;
  ulong unaff_x22;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 local_48;
  undefined1 local_40 [12];
  undefined4 uStack_34;
  undefined1 local_30 [12];
  undefined4 uStack_24;
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  local_20 = *(long *)(param_2 + 0x40);
  local_50 = **(undefined1 **)(param_2 + 0x28);
  local_48 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_40._0_8_ = 0;
  local_40._8_4_ = 0;
  local_30._0_8_ = 0;
  local_30._8_4_ = 0;
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  FUN_008f88a8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               local_40,local_30);
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x30);
  local_10[0] = *(char *)(*(long *)(local_40._0_8_ + 0x28) + (ulong)(uint)local_40._8_4_ * 0x10);
  local_8 = *(undefined8 *)
             (*(long *)(local_40._0_8_ + 0x28) + (ulong)(uint)local_40._8_4_ * 0x10 + 8);
  auVar5 = FUN_0062f34c(&local_50);
  uVar3 = auVar5._0_8_;
  if (local_10[0] == '\0') {
    uVar2 = FUN_00b44b50(local_10);
    bVar1 = FUN_005c820c(uVar3 & 0xffffffff,uVar2);
  }
  else {
    uVar2 = FUN_005c80c4(local_10);
    bVar1 = FUN_005c820c(uVar3 & 0xffffffff,uVar2);
  }
  if (bVar1 == 0) {
    auVar5 = FUN_00b45044(uVar4,uVar3,auVar5._8_8_,uVar2);
    uVar4 = auVar5._8_8_;
    unaff_x22 = auVar5._0_8_;
    bVar1 = auVar5[0];
  }
  else {
    uVar4 = 0;
  }
  uVar3 = unaff_x22 & 0xffffffffffffff00 | (ulong)bVar1;
  local_40 = FUN_007df47c(*(undefined8 *)(param_1 + 8),*(undefined2 *)(param_2 + 0x18),&local_20,
                          uVar3,uVar4,local_40._0_8_,CONCAT44(uStack_34,local_40._8_4_),0);
  local_30 = FUN_007df47c(*(undefined8 *)(param_1 + 8),*(undefined2 *)(param_2 + 0x18),&local_20,
                          uVar3,uVar4,local_30._0_8_,CONCAT44(uStack_24,local_30._8_4_),0);
  auVar5 = FUN_007e3d8c(*(undefined8 *)(param_1 + 8),0x77,&local_20,CONCAT71(uStack_4f,local_50),
                        local_48,local_40._0_8_,CONCAT44(uStack_34,local_40._8_4_),local_30._0_8_,
                        local_30._0_8_,CONCAT44(uStack_24,local_30._8_4_),0);
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar5;
}


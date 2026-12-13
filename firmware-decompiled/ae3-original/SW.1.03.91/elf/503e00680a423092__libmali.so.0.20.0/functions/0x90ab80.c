// 功能：功能未能确认；检查 uVar2 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0090ab80
// address: 0x90ab80
// body: available
// range: 0x90ab80-0x90ae4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0090ab80(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong unaff_x23;
  undefined8 uVar6;
  ulong unaff_x27;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong uVar9;
  long local_60;
  uint local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  local_60 = 0;
  local_20 = *(long *)(param_2 + 0x40);
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  FUN_008f88a8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               &local_60,&local_50);
  FUN_008f88a8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),&local_40,&local_30);
  local_10[0] = *(char *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10);
  local_8 = *(undefined8 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10 + 8);
  if (local_10[0] == '\0') {
    iVar1 = FUN_00b44b50(local_10);
  }
  else {
    iVar1 = FUN_005c80c4(local_10);
  }
  uVar6 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x30);
  uVar2 = FUN_005c820c(2,iVar1);
  if ((uVar2 & 0xff) == 0) {
    auVar7 = FUN_00b45044(uVar6,2,0,iVar1);
    uVar6 = auVar7._8_8_;
    unaff_x23 = auVar7._0_8_;
    uVar3 = unaff_x23 & 0xff;
  }
  else {
    uVar3 = (ulong)(uVar2 & 0xff);
    uVar6 = 0;
  }
  uVar3 = unaff_x23 & 0xffffffffffffff00 | uVar3;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x30);
  uVar2 = FUN_005c820c(2,iVar1 * 2);
  if ((uVar2 & 0xff) == 0) {
    auVar7 = FUN_00b45044(uVar4,2,0,iVar1 * 2);
    uVar4 = auVar7._8_8_;
    unaff_x27 = auVar7._0_8_;
    uVar5 = unaff_x27 & 0xff;
  }
  else {
    uVar5 = (ulong)(uVar2 & 0xff);
    uVar4 = 0;
  }
  auVar7 = FUN_007e15d4(*(undefined8 *)(param_1 + 8),0x97,&local_20,uVar3,uVar6,local_60,
                        CONCAT44(uStack_54,local_58),uVar5,local_40,CONCAT44(uStack_34,local_38),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),0);
  uVar9 = *(ulong *)(*(long *)(param_2 + 0x20) + 0x50);
  auVar8 = FUN_007e15d4(*(undefined8 *)(param_1 + 8),0x97,&local_20,uVar3,uVar6,local_50,
                        CONCAT44(uStack_44,local_48),auVar7._0_8_,local_30,
                        CONCAT44(uStack_24,local_28),uVar9,
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),0);
  auVar7 = FUN_007e3d8c(*(undefined8 *)(param_1 + 8),0x77,&local_20,
                        unaff_x27 & 0xffffffffffffff00 | uVar5,uVar4,auVar7._0_8_,
                        auVar7._8_8_ & 0xffffffff,auVar8._0_8_,auVar8._0_8_,
                        auVar8._8_8_ & 0xffffffff,uVar9 & 0xffffffffffff0000);
  auVar7 = FUN_008f0184(param_1,auVar7._0_8_,auVar7._8_8_,**(undefined1 **)(param_2 + 0x28),
                        *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar7;
}


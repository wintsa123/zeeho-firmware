// 功能：功能未能确认；可见将 0 写入 param_3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00924f5c
// address: 0x924f5c
// body: available
// range: 0x924f5c-0x925473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00924f5c(undefined8 *param_1,undefined1 (*param_2) [12],undefined8 *param_3,
                 undefined4 *param_4,undefined8 param_5)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  long local_40;
  uint local_38;
  undefined4 uStack_34;
  long local_30;
  uint local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  FUN_008f8d88(param_1,*(undefined8 *)*param_2,*(undefined8 *)(*param_2 + 8),&local_40,&local_30);
  FUN_008f8d88(param_1,*param_3,param_3[1],&local_20,&local_10);
  plVar6 = (long *)*param_1;
  lVar8 = param_1[1];
  uVar1 = *(undefined1 *)(*(long *)(local_30 + 0x28) + (ulong)local_28 * 0x10);
  pcVar5 = *(code **)(*plVar6 + 0x118);
  uVar4 = *(undefined8 *)(*(long *)(local_30 + 0x28) + (ulong)local_28 * 0x10 + 8);
  uVar3 = FUN_00a4f330(*(undefined8 *)(lVar8 + 0x20));
  auVar9 = (*pcVar5)(plVar6,uVar3,*(undefined8 *)(param_1[1] + 0x30),uVar1,uVar4);
  lVar2 = local_30;
  uVar3 = CONCAT44(uStack_24,local_28);
  FUN_007c7c78(lVar8,1);
  auVar9 = FUN_007e15d4(lVar8,0x97,param_5,auVar9._0_8_ & 0xff,auVar9._8_8_,lVar2,uVar3);
  plVar6 = (long *)*param_1;
  lVar7 = param_1[1];
  lVar2 = (auVar9._8_8_ & 0xffffffff) * 0x10;
  uVar1 = *(undefined1 *)(*(long *)(local_40 + 0x28) + (ulong)local_38 * 0x10);
  pcVar5 = *(code **)(*plVar6 + 0x118);
  uVar4 = *(undefined8 *)(*(long *)(local_40 + 0x28) + (ulong)local_38 * 0x10 + 8);
  uVar3 = FUN_00a4f330(*(undefined8 *)(lVar7 + 0x20));
  auVar10 = (*pcVar5)(plVar6,uVar3,*(undefined8 *)(param_1[1] + 0x30),uVar1,uVar4);
  lVar8 = local_40;
  uVar3 = CONCAT44(uStack_34,local_38);
  FUN_007c7c78(lVar7,*param_4);
  FUN_007e15d4(lVar7,0x97,param_5,auVar10._0_8_ & 0xff,auVar10._8_8_,lVar8,uVar3);
  lVar8 = *(long *)(auVar9._0_8_ + 0x28);
  FUN_007e3d8c(param_1[1],0x82,param_5,*(undefined1 *)(lVar8 + lVar2),
               *(undefined8 *)(lVar8 + lVar2 + 8),auVar9._0_8_,auVar9._8_8_ & 0xffffffff);
  lVar8 = param_1[1];
  plVar6 = (long *)*param_1;
  uVar1 = *(undefined1 *)(*(long *)(local_30 + 0x28) + (ulong)local_28 * 0x10);
  pcVar5 = *(code **)(*plVar6 + 0x118);
  uVar4 = *(undefined8 *)(*(long *)(local_30 + 0x28) + (ulong)local_28 * 0x10 + 8);
  uVar3 = FUN_00a4f330(*(undefined8 *)(lVar8 + 0x20));
  auVar9 = (*pcVar5)(plVar6,uVar3,*(undefined8 *)(param_1[1] + 0x30),uVar1,uVar4);
  lVar2 = local_30;
  uVar3 = CONCAT44(uStack_24,local_28);
  FUN_007c7c78(lVar8,0xe);
  auVar9 = FUN_007e15d4(lVar8,0x97,param_5,auVar9._0_8_ & 0xff,auVar9._8_8_,lVar2,uVar3);
  plVar6 = (long *)*param_1;
  lVar2 = (auVar9._8_8_ & 0xffffffff) * 0x10;
  lVar7 = param_1[1];
  uVar1 = *(undefined1 *)(*(long *)(local_30 + 0x28) + (ulong)local_28 * 0x10);
  pcVar5 = *(code **)(*plVar6 + 0x118);
  uVar4 = *(undefined8 *)(*(long *)(local_30 + 0x28) + (ulong)local_28 * 0x10 + 8);
  uVar3 = FUN_00a4f330(*(undefined8 *)(lVar7 + 0x20));
  auVar10 = (*pcVar5)(plVar6,uVar3,*(undefined8 *)(param_1[1] + 0x30),uVar1,uVar4);
  lVar8 = local_30;
  uVar3 = CONCAT44(uStack_24,local_28);
  FUN_007c7c78(lVar7,*param_4);
  FUN_007e15d4(lVar7,0x97,param_5,auVar10._0_8_ & 0xff,auVar10._8_8_,lVar8,uVar3);
  lVar8 = *(long *)(auVar9._0_8_ + 0x28);
  auVar9 = FUN_007e3d8c(param_1[1],0x82,param_5,*(undefined1 *)(lVar8 + lVar2),
                        *(undefined8 *)(lVar8 + lVar2 + 8),auVar9._0_8_,auVar9._8_8_ & 0xffffffff);
  lVar2 = (auVar9._8_8_ & 0xffffffff) * 0x10;
  lVar8 = *(long *)(auVar9._0_8_ + 0x28);
  auVar11 = FUN_007e3d8c(param_1[1],0x83,param_5,*(undefined1 *)(lVar8 + lVar2),
                         *(undefined8 *)(lVar8 + lVar2 + 8),auVar9._0_8_,auVar9._8_8_ & 0xffffffff);
  *param_2 = auVar11;
  *param_3 = 0;
  *(undefined4 *)(param_3 + 1) = 0;
  return;
}


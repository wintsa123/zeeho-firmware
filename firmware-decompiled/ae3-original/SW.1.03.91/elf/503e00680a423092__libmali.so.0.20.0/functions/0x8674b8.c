// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007c9440。
// rea decompile_all
// name: FUN_008674b8
// address: 0x8674b8
// body: available
// range: 0x8674b8-0x8677e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 (*) [12] FUN_008674b8(undefined1 (*param_1) [12],long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  long local_70;
  undefined4 local_68;
  long local_60;
  undefined4 local_58;
  ulong local_50 [3];
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  ulong local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  ulong local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_70 = *(long *)(param_2 + 0x40);
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  local_30[0] = **(undefined1 **)(param_2 + 0x28);
  local_28 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  FUN_007c9440(&local_20,param_3);
  uVar6 = local_10;
  uVar3 = local_20;
  local_60 = *(long *)(param_2 + 0x40);
  plVar12 = *(long **)(param_2 + 0x20);
  uVar1 = CONCAT44(uStack_14,local_18);
  uVar2 = CONCAT44(uStack_4,local_8);
  if (local_60 != 0) {
    FUN_00ef4498(&local_60,local_60,2);
  }
  local_58 = *(undefined4 *)(param_2 + 0x3c);
  local_50[0] = local_50[0] & 0xffffffffffffff00;
  local_50[1] = 0;
  local_50[2] = local_50[2] & 0xffffffffffffff00;
  local_38 = 0;
  local_30[0] = *(undefined1 *)(*(long *)(*plVar12 + 0x28) + (ulong)*(uint *)(plVar12 + 1) * 0x10);
  local_28 = *(undefined8 *)(*(long *)(*plVar12 + 0x28) + (ulong)*(uint *)(plVar12 + 1) * 0x10 + 8);
  FUN_007c9440(&local_20,param_3,local_30);
  local_50[2] = local_10;
  local_50[0] = local_20;
  FUN_007e68d4(&local_20,param_3,plVar12,&local_60,local_50,local_50 + 2);
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  uVar8 = local_8;
  uVar7 = local_10;
  uVar5 = local_18;
  uVar4 = local_20;
  lVar10 = *(long *)(param_2 + 0x20);
  local_60 = *(long *)(param_2 + 0x40);
  if (local_60 != 0) {
    FUN_00ef4498(&local_60,local_60,2);
  }
  local_58 = *(undefined4 *)(param_2 + 0x3c);
  local_50[0] = local_50[0] & 0xffffffffffffff00;
  local_50[1] = 0;
  local_50[2] = local_50[2] & 0xffffffffffffff00;
  local_38 = 0;
  lVar9 = (ulong)*(uint *)(lVar10 + 0x30) * 0x10;
  lVar11 = *(long *)(*(long *)(lVar10 + 0x28) + 0x28);
  local_30[0] = *(undefined1 *)(lVar11 + lVar9);
  local_28 = *(undefined8 *)(lVar11 + lVar9 + 8);
  FUN_007c9440(&local_20,param_3,local_30);
  local_50[0] = local_20;
  local_50[2] = local_10;
  FUN_007e68d4(&local_20,param_3,lVar10 + 0x28,&local_60,local_50,local_50 + 2);
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  auVar13 = FUN_007e15d4(param_3,*(undefined2 *)(param_2 + 0x18),&local_70,uVar3,uVar1,uVar4,uVar5,
                         local_8,local_20,local_18,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50)
                         ,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),0);
  auVar14 = FUN_007e15d4(param_3,*(undefined2 *)(param_2 + 0x18),&local_70,uVar6,uVar2,uVar7,uVar8);
  *param_1 = auVar13;
  *(undefined1 (*) [12])(param_1[1] + 4) = auVar14;
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70,local_70);
  }
  return param_1;
}


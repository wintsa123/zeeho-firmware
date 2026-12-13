// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007c9440。
// rea decompile_all
// name: FUN_00907170
// address: 0x907170
// body: available
// range: 0x907170-0x907467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00907170(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  short sVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined1 auVar10 [12];
  long local_70;
  undefined4 local_68;
  long local_60;
  undefined4 local_58;
  ulong local_50;
  undefined8 local_48;
  ulong local_40;
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  char local_20;
  undefined7 uStack_1f;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ulong local_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_70 = *(long *)(param_2 + 0x40);
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  local_30[0] = **(undefined1 **)(param_2 + 0x28);
  local_28 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  FUN_007c9440(&local_20,param_1[1],local_30);
  uVar5 = local_10;
  uVar3 = CONCAT44(uStack_14,uStack_18);
  uVar2 = CONCAT71(uStack_1f,local_20);
  lVar7 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  uVar4 = CONCAT44(uStack_4,uStack_8);
  lVar6 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),*(undefined1 *)(lVar7 + lVar6),
               *(undefined8 *)(lVar7 + lVar6 + 8));
  if (local_20 == '\x06') {
    FUN_008f88a8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
                 param_3,param_4);
    sVar1 = *(short *)(param_2 + 0x18);
  }
  else {
    local_60 = *(long *)(param_2 + 0x40);
    uVar9 = param_1[1];
    plVar8 = *(long **)(param_2 + 0x20);
    if (local_60 != 0) {
      FUN_00ef4498(&local_60,local_60,2);
    }
    local_58 = *(undefined4 *)(param_2 + 0x3c);
    local_48 = 0;
    local_38 = 0;
    local_50 = local_50 & 0xffffffffffffff00;
    local_40 = local_40 & 0xffffffffffffff00;
    local_30[0] = *(undefined1 *)(*(long *)(*plVar8 + 0x28) + (ulong)*(uint *)(plVar8 + 1) * 0x10);
    local_28 = *(undefined8 *)(*(long *)(*plVar8 + 0x28) + (ulong)*(uint *)(plVar8 + 1) * 0x10 + 8);
    FUN_007c9440(&local_20,uVar9,local_30);
    local_40 = local_10;
    FUN_007e68d4(&local_20,uVar9,plVar8,&local_60);
    if (local_60 != 0) {
      FUN_00ef1b74(&local_60);
    }
    *(ulong *)*param_3 = CONCAT71(uStack_1f,local_20);
    *(undefined4 *)(*param_3 + 8) = uStack_18;
    *(ulong *)*param_4 = local_10;
    *(undefined4 *)(*param_4 + 8) = uStack_8;
    sVar1 = *(short *)(param_2 + 0x18);
  }
  if (sVar1 == 0xa8) {
    auVar10 = FUN_007e3d8c(param_1[1],0xa8,&local_70,uVar2,uVar3,*(undefined8 *)*param_3,
                           *(undefined8 *)(*param_3 + 8));
    *param_3 = auVar10;
    auVar10 = FUN_007e3d8c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_70,uVar5,uVar4,
                           *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8));
    *param_4 = auVar10;
  }
  else {
    auVar10 = FUN_007df47c(param_1[1],sVar1,&local_70,uVar2,uVar3,*(undefined8 *)*param_3,
                           *(undefined8 *)(*param_3 + 8),0);
    *param_3 = auVar10;
    auVar10 = FUN_007df47c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_70,uVar5,uVar4,
                           *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),0);
    *param_4 = auVar10;
  }
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return;
}


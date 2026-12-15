// 功能：功能未能确认；通过 lVar2 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006082b8
// address: 0x6082b8
// body: available
// range: 0x6082b8-0x6087c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006082b8(undefined8 param_1,long param_2,long param_3,ulong *param_4,undefined8 param_5,
                 uint param_6,undefined4 param_7,undefined4 param_8,ulong param_9)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  uint local_60 [2];
  undefined8 local_58;
  long local_50;
  uint local_40 [2];
  undefined8 local_38;
  long local_30;
  uint local_20;
  undefined4 local_1c;
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  lVar6 = 0;
  lVar2 = **(long **)(param_2 + 0x10);
  if (*(code **)(lVar2 + 0x28) != (code *)&LAB_005bb2fc) {
    lVar6 = (**(code **)(lVar2 + 0x28))();
    lVar2 = **(long **)(param_2 + 0x10);
  }
  lVar4 = 0;
  if (*(code **)(lVar2 + 0x70) != (code *)&LAB_005bb30c) {
    lVar4 = (**(code **)(lVar2 + 0x70))();
  }
  local_1c = param_7;
  if ((param_6 == 0x245) || (param_6 == 0x1b6)) {
    local_60[0] = CONCAT31(local_60[0]._1_3_,1);
    local_40[0] = CONCAT31(local_40[0]._1_3_,1);
    uVar3 = (ulong)(param_6 == 0x245);
    local_50 = (-uVar3 ^ param_9) + uVar3;
    local_60[0] = local_60[0] & 0xfff00000 | 0x201;
    local_40[0] = local_40[0] & 0xfff00000 | 0x101;
    local_58 = 0;
    local_38 = 0;
    uVar5 = *(undefined8 *)(param_3 + 0x38);
    param_4 = (ulong *)*param_4;
    local_30 = local_50;
    puVar1 = (ulong *)FUN_00a510d4(uVar5,*(long *)(lVar6 + 8) + 0x19e00,param_5,0);
    FUN_00a240d8(param_3 + 0x10,puVar1);
    uVar3 = *param_4;
    puVar1[1] = (ulong)param_4;
    *puVar1 = *puVar1 & 7 | uVar3 & 0xfffffffffffffff8;
    *(ulong **)((uVar3 & 0xfffffffffffffff8) + 8) = puVar1;
    *param_4 = (ulong)puVar1 | *param_4 & 7;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0x1000000;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
    local_1c = FUN_00f8fb54(lVar4 + 8,param_8,1);
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
    local_20 = CONCAT31(local_20._1_3_,1);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = 0;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
    local_1c = FUN_00f8fb54(lVar4 + 8,param_8,3);
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
    local_20 = CONCAT31(local_20._1_3_,1);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = 0;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
    FUN_00a5f49c(puVar1,uVar5,local_40);
    local_20 = CONCAT31(local_20._1_3_,1);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = 0;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
    FUN_00a5f49c(puVar1,uVar5,local_60);
    local_20 = CONCAT31(local_20._1_3_,1);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = 0;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
    local_20 = CONCAT31(local_20._1_3_,1);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = 0;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
    local_20 = CONCAT31(local_20._1_3_,1);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = 0;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
  }
  else {
    uVar5 = *(undefined8 *)(param_3 + 0x38);
    param_4 = (ulong *)*param_4;
    puVar1 = (ulong *)FUN_00a510d4(uVar5,*(long *)(lVar6 + 8) + (ulong)param_6 * 0x40,param_5,0);
    FUN_00a240d8(param_3 + 0x10,puVar1);
    uVar3 = *param_4;
    puVar1[1] = (ulong)param_4;
    *puVar1 = *puVar1 & 7 | uVar3 & 0xfffffffffffffff8;
    *(ulong **)((uVar3 & 0xfffffffffffffff8) + 8) = puVar1;
    *param_4 = (ulong)puVar1 | *param_4 & 7;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0x1000000;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
    local_18 = 0;
    local_10 = 0;
    local_20 = 0;
    local_8 = 0;
    local_1c = param_8;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
    local_20 = CONCAT31(local_20._1_3_,1);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = 0;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
    local_20 = CONCAT31(local_20._1_3_,1);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = param_9;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
    local_20 = CONCAT31(local_20._1_3_,1);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = 0;
    FUN_00a5f49c(puVar1,uVar5,&local_20);
  }
  local_20 = CONCAT31(local_20._1_3_,1);
  local_18 = 0;
  local_20 = local_20 & 0xfff000ff;
  local_10 = 0;
  FUN_00a5f49c(puVar1,uVar5,&local_20);
  return;
}


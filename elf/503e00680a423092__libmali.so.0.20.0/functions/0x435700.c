// 功能：功能未能确认；函数体调用了 FUN_003d5a40、FUN_0050b460。
// rea decompile_all
// name: FUN_00435700
// address: 0x435700
// body: available
// range: 0x435700-0x435a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00435700(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,long *param_7)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  FUN_003d5a40(&local_60,param_4,param_5,param_6);
  iVar2 = FUN_0050b460(param_3);
  if (iVar2 == 1) {
    local_70 = (ulong)local_70._6_2_ << 0x30;
    uVar1 = FUN_004cd3a0(local_60,param_1);
    local_70 = CONCAT62(local_70._2_6_,uVar1);
    uVar1 = FUN_004cd3a0(local_40,param_1);
    local_70._0_4_ = CONCAT22(uVar1,(undefined2)local_70);
    uVar1 = FUN_004cd3a0(local_20,param_1);
    local_70._0_6_ = CONCAT24(uVar1,(undefined4)local_70);
    lVar4 = FUN_004cca80(param_1,param_2,param_3,3,&local_70);
    *param_7 = lVar4;
    if (lVar4 == 0) {
      return 0;
    }
    uVar1 = FUN_004cd3a0(local_58,param_1);
    local_70 = CONCAT62(local_70._2_6_,uVar1);
    uVar1 = FUN_004cd3a0(local_38,param_1);
    local_70._0_4_ = CONCAT22(uVar1,(undefined2)local_70);
    uVar1 = FUN_004cd3a0(local_18,param_1);
    local_70._0_6_ = CONCAT24(uVar1,(undefined4)local_70);
    lVar4 = FUN_004cca80(param_1,param_2,param_3,3,&local_70);
    param_7[1] = lVar4;
    if (lVar4 == 0) {
      return 0;
    }
    uVar1 = FUN_004cd3a0(local_50,param_1);
    local_70 = CONCAT62(local_70._2_6_,uVar1);
    uVar1 = FUN_004cd3a0(local_30,param_1);
    local_70._0_4_ = CONCAT22(uVar1,(undefined2)local_70);
    uVar1 = FUN_004cd3a0(local_10,param_1);
    local_70._0_6_ = CONCAT24(uVar1,(undefined4)local_70);
    lVar4 = FUN_004cca80(param_1,param_2,param_3,3,&local_70);
    param_7[2] = lVar4;
    if (lVar4 == 0) {
      return 0;
    }
    uVar1 = FUN_004cd3a0(local_48,param_1);
    local_70 = CONCAT62(local_70._2_6_,uVar1);
    uVar1 = FUN_004cd3a0(local_28,param_1);
    local_70._0_4_ = CONCAT22(uVar1,(undefined2)local_70);
    uVar1 = FUN_004cd3a0(local_8,param_1);
    local_70._0_6_ = CONCAT24(uVar1,(undefined4)local_70);
    lVar4 = FUN_004cca80(param_1,param_2,param_3,3,&local_70);
    param_7[3] = lVar4;
  }
  else {
    local_70 = 0;
    local_68 = 0;
    uVar3 = FUN_004cd3c0();
    local_70 = CONCAT44(local_70._4_4_,uVar3);
    uVar3 = FUN_004cd3c0(local_40,param_1);
    local_70._4_4_ = uVar3;
    local_68 = FUN_004cd3c0(local_20,param_1);
    lVar4 = FUN_004ccce0(param_1,param_2,param_3,3,&local_70);
    *param_7 = lVar4;
    if (lVar4 == 0) {
      return 0;
    }
    uVar3 = FUN_004cd3c0(local_58,param_1);
    local_70 = CONCAT44(local_70._4_4_,uVar3);
    uVar3 = FUN_004cd3c0(local_38,param_1);
    local_70._4_4_ = uVar3;
    local_68 = FUN_004cd3c0(local_18,param_1);
    lVar4 = FUN_004ccce0(param_1,param_2,param_3,3,&local_70);
    param_7[1] = lVar4;
    if (lVar4 == 0) {
      return 0;
    }
    uVar3 = FUN_004cd3c0(local_50,param_1);
    local_70 = CONCAT44(local_70._4_4_,uVar3);
    uVar3 = FUN_004cd3c0(local_30,param_1);
    local_70._4_4_ = uVar3;
    local_68 = FUN_004cd3c0(local_10,param_1);
    lVar4 = FUN_004ccce0(param_1,param_2,param_3,3,&local_70);
    param_7[2] = lVar4;
    if (lVar4 == 0) {
      return 0;
    }
    uVar3 = FUN_004cd3c0(local_48,param_1);
    local_70 = CONCAT44(local_70._4_4_,uVar3);
    uVar3 = FUN_004cd3c0(local_28,param_1);
    local_70 = CONCAT44(uVar3,(undefined4)local_70);
    local_68 = FUN_004cd3c0(local_8,param_1);
    lVar4 = FUN_004ccce0(param_1,param_2,param_3,3,&local_70);
    param_7[3] = lVar4;
  }
  if (lVar4 == 0) {
    return 0;
  }
  return 1;
}


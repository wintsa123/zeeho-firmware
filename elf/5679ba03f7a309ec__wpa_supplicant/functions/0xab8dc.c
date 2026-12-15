// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab808、FUN_000b079c、FUN_000ab79a，操作全局量 DAT_0013beac、DAT_0013bed3，根据条件分支处理。
// 名称：FUN_000ab8dc
// 地址：0xab8dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000ab8dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined4 local_64;
  undefined *local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined1 *local_4c;
  undefined *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];

  local_5c = 0x10;
  uStack_58 = 0x18;
  uStack_54 = 0x27;
  local_50 = param_7;
  local_44 = 0x14;
  uStack_40 = 8;
  uStack_3c = 0x29;
  local_68 = auStack_38;
  local_64 = param_6;
  local_60 = &DAT_0013beac;
  local_48 = &DAT_0013bed3;
  local_4c = auStack_70;
  iVar1 = FUN_000ab808(param_1);
  if (((iVar1 == 0) && (iVar1 = FUN_000b079c(3,&local_68,&local_5c,param_7), iVar1 == 0)) &&
     (iVar1 = FUN_000ab79a(param_2,param_3,param_4,param_5,auStack_70), iVar1 == 0)) {
    uVar2 = FUN_000b079c(3,&local_50,&local_44,param_7);
    return uVar2;
  }
  return 0xffffffff;
}

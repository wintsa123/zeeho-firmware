// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520。
// 名称：FUN_000916aa
// 地址：0x916aa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000916aa(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = 0;
  if (*(int *)(param_2 + 0x51c) != 0) {
    pcVar2 = *(code **)(*(int *)(param_2 + 0x51c) + 0x10);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0;
    }
    else {
      local_30 = param_5;
      local_2c = param_7;
      local_28 = param_8;
      local_24 = param_9;
      local_20 = param_10;
      local_1c = param_11;
      local_18 = param_6;
      local_14 = param_12;
      local_3c = param_1;
      uStack_38 = param_3;
      local_34 = param_4;
      uVar1 = (*pcVar2)(*(undefined4 *)(param_2 + 0x520),&local_3c);
    }
  }
  return uVar1;
}

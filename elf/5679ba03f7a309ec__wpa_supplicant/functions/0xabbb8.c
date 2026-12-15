// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b077e。
// 名称：FUN_000abbb8
// 地址：0xabbb8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000abbb8(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined1 local_21;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_20 = &local_21;
  local_14 = 1;
  local_c = param_5;
  local_21 = param_1;
  local_1c = param_2;
  local_18 = param_4;
  local_10 = param_3;
  FUN_000b077e(3,&local_20,&local_14,param_6);
  return;
}

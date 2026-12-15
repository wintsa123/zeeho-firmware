// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7ca2a，读写参数对象字段。
// 名称：FUN_41b7ca6e
// 地址：0x41b7ca6e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7ca6e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  param_7 = param_7 + 4;
  local_2c = 2;
  local_20 = 3;
  local_14 = 3;
  local_28 = param_1;
  local_24 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  local_10 = param_5;
  local_c = param_6;
  FUN_41b7ca2a(param_7,&local_2c);
  FUN_41b7ca2a(param_7,&local_20);
  FUN_41b7ca2a(param_7,&local_14);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7ca2a，读写参数对象字段。
// 名称：FUN_41b7cae0
// 地址：0x41b7cae0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7cae0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 1;
  local_10 = param_1;
  local_c = param_2;
  FUN_41b7ca2a(param_3 + 4,&local_14,param_5,1,param_3);
  return;
}

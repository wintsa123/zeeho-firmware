// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x3f800000，返回处理结果，反编译提示：通过 *param_2 + 0x48 处的函数指针间接调用。
// 名称：FUN_419754f8
// 地址：0x419754f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419754f8(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20 = *param_3;
  local_1c = param_3[1];
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  (**(code **)(*param_2 + 0x48))(param_1,param_2,&local_20);
  return param_1;
}

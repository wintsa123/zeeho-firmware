// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41986bfc，读写参数对象字段，返回处理结果。
// 名称：FUN_41986c2e
// 地址：0x41986c2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41986c2e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = param_2;
  uStack_14 = param_3;
  local_10 = param_3;
  uStack_c = param_4;
  FUN_41986bfc(&local_10,param_1 + 0xac,&local_18);
  return local_10;
}

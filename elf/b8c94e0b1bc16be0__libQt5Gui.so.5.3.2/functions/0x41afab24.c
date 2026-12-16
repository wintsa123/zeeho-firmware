// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41afaa68，返回处理结果。
// 名称：FUN_41afab24
// 地址：0x41afab24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41afab24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;

  uStack_c = param_2;
  FUN_41afaa68(&uStack_c,param_1,param_2,param_4,param_1);
  return param_1;
}

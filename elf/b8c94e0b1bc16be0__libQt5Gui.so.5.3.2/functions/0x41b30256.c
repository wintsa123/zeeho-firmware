// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b27636，返回处理结果。
// 名称：FUN_41b30256
// 地址：0x41b30256
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b30256(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_41b27636(*param_1,param_1[1]);
  param_1[1] = uVar1;
  return param_1;
}

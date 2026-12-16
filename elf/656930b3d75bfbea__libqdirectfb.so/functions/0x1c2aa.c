// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c81c、QWindowSystemInterface::handleWindowActivated，读写参数对象字段。
// 名称：FUN_0001c2aa
// 地址：0x1c2aa
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c2aa(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;

  uVar1 = FUN_0001c81c(param_1 + 0x18,param_2 + 0xc);
  QWindowSystemInterface::handleWindowActivated(uVar1,7,extraout_r2,param_4);
  return;
}

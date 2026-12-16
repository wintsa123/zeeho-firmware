// 功能：内部函数：作为内部辅助例程执行数据处理；调用 powf，根据条件分支处理。
// 名称：FUN_414f9524
// 地址：0x414f9524
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f9524(float param_1)

{
  if (param_1 != 1.0) {
    powf(2.0,param_1 * -10.0);
  }
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qAllocMore，返回处理结果。
// 名称：FUN_414fc9e4
// 地址：0x414fc9e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_414fc9e4(int param_1)

{
  uint uVar1;

  uVar1 = qAllocMore(param_1 << 2,0x10);
  return uVar1 >> 2;
}

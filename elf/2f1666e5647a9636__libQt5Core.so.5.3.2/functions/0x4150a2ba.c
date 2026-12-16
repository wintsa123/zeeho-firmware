// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a286，返回处理结果。
// 名称：FUN_4150a2ba
// 地址：0x4150a2ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150a2ba(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_4150a286();
  return iVar1 + param_2 * 4;
}

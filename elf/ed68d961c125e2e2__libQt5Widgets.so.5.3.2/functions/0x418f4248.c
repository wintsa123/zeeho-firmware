// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x136，返回处理结果。
// 名称：FUN_418f4248
// 地址：0x418f4248
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_418f4248(int param_1,int param_2)

{
  byte bVar1;

  bVar1 = *(byte *)(param_2 + 0x14) & 6;
  if (bVar1 == 4) {
    return *(byte *)(param_1 + 0x136) & 1;
  }
  if ((*(byte *)(param_2 + 0x14) & 6) != 0) {
    bVar1 = 1;
  }
  return bVar1;
}

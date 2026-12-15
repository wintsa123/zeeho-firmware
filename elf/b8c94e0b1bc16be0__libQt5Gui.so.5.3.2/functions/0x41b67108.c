// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_41b67108
// 地址：0x41b67108
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b67108(int param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1 + param_2 * 3;
  return (uint)*(byte *)(iVar1 + 2) |
         (uint)*(byte *)(param_1 + param_2 * 3) << 0x10 | (uint)*(byte *)(iVar1 + 1) << 8;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00064c24
// 地址：0x64c24
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00064c24(int param_1)

{
  int iVar1;

  iVar1 = ((uint)*(byte *)(param_1 + 0xd) << 0x10 | (uint)*(byte *)(param_1 + 0xc) << 0x18 |
           (uint)*(byte *)(param_1 + 0xf) | (uint)*(byte *)(param_1 + 0xe) << 8) + 1;
  *(char *)(param_1 + 0xc) = (char)((uint)iVar1 >> 0x18);
  *(char *)(param_1 + 0xd) = (char)((uint)iVar1 >> 0x10);
  *(char *)(param_1 + 0xe) = (char)((uint)iVar1 >> 8);
  *(char *)(param_1 + 0xf) = (char)iVar1;
  return;
}

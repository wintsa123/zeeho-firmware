// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_4150635a
// 地址：0x4150635a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4150635a(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x5c);
  if (iVar2 == *(int *)(param_1 + 0x60)) {
    uVar1 = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x5c) = iVar2 + 1;
    uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x54) + iVar2 * 2);
  }
  return uVar1;
}

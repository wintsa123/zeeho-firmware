// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dd30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003cb42
// 地址：0x3cb42
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003cb42(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0002dd30(*(undefined4 *)(param_1 + 0x10));
  iVar2 = iVar1 + 0xe;
  if (-1 < iVar1 + 7) {
    iVar2 = iVar1 + 7;
  }
  return iVar2 >> 3;
}

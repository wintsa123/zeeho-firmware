// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。
// 名称：FUN_00036684
// 地址：0x36684
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00036684(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int in_r3;

  iVar2 = in_r3 + -4;
  if (in_r3 + -4 != 0 && 3 < in_r3) {
    do {
      iVar3 = iVar2 + -4;
      bVar1 = 3 < iVar2;
      iVar2 = iVar3;
    } while (iVar3 != 0 && bVar1);
  }
  return;
}

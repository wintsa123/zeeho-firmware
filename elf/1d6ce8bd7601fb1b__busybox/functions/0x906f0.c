// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000906f0
// 地址：0x906f0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000906f0(int param_1)

{
  byte *pbVar1;
  byte bVar2;

  pbVar1 = (byte *)(param_1 + -1);
  while( true ) {
    pbVar1 = pbVar1 + 1;
    bVar2 = *pbVar1;
    if (bVar2 == 0) break;
    if (bVar2 - 0x41 < 0x1a) {
      bVar2 = bVar2 + 0x20;
    }
    *pbVar1 = bVar2;
  }
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008fb86
// 地址：0x8fb86
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008fb86(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;

  iVar1 = 0;
  pbVar4 = (byte *)*param_1;
  while( true ) {
    if (*pbVar4 < 0x21) break;
    bVar3 = *pbVar4 | 0x20;
    uVar2 = (uint)(byte)(bVar3 - 0x30);
    if (9 < uVar2) {
      uVar2 = (uint)(byte)(bVar3 + 0xa9);
    }
    iVar1 = uVar2 + iVar1 * 0x10;
    pbVar4 = pbVar4 + 1;
  }
  *param_1 = pbVar4 + 1;
  return iVar1;
}

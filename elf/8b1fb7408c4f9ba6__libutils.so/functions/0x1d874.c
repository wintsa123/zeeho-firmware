// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff80。
// 名称：FUN_0001d874
// 地址：0x1d874
// 组件：libutils.so
// 反编译器：Ghidra 12.2

uint FUN_0001d874(byte *param_1,int *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar3 = 1;
  if ((char)*param_1 < '\0') {
    uVar4 = 0xffffff80;
    uVar2 = (uint)*param_1;
    for (uVar5 = 0x40; uVar4 = uVar4 | uVar5, (uVar5 & *param_1) != 0; uVar5 = uVar5 >> 1) {
      pbVar1 = param_1 + iVar3;
      iVar3 = iVar3 + 1;
      uVar2 = (*pbVar1 & 0x3f) + uVar2 * 0x40;
    }
    *param_2 = iVar3;
    uVar2 = uVar2 & ~(uVar4 << (iVar3 * 6 - 6U & 0xff));
  }
  else {
    *param_2 = 1;
    uVar2 = (uint)*param_1;
  }
  return uVar2;
}

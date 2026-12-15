// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。
// 名称：FUN_41c9dd78
// 地址：0x41c9dd78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41c9dd78(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;

  pbVar3 = (byte *)*param_1;
  uVar5 = (uint)*pbVar3;
  if (uVar5 == 0x6e) {
    pbVar4 = pbVar3 + 1;
    *param_1 = pbVar4;
    uVar5 = (uint)pbVar3[1];
    if (9 < uVar5 - 0x30) {
      return 0;
    }
    bVar1 = true;
  }
  else {
    if (9 < uVar5 - 0x30) {
      return 0;
    }
    bVar1 = false;
    pbVar4 = pbVar3;
  }
  iVar2 = 0;
  do {
    pbVar4 = pbVar4 + 1;
    *param_1 = pbVar4;
    iVar6 = iVar2 * 10 + uVar5;
    uVar5 = (uint)*pbVar4;
    iVar2 = iVar6 + -0x30;
    if (9 < (uVar5 - 0x30 & 0xff)) {
      if (bVar1) {
        iVar2 = 0x30 - iVar6;
      }
      return iVar2;
    }
  } while (iVar2 <= (int)((0x7fffffff - (uVar5 - 0x30)) / 10));
  return -1;
}

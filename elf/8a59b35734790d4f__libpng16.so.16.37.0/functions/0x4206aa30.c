// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x398、0xfffffffc。
// 名称：FUN_4206aa30
// 地址：0x4206aa30
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_4206aa30(int param_1,uint *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulonglong *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  uVar8 = *param_2;
  if (uVar8 < 4) {
    uVar2 = 0;
  }
  else {
    uVar2 = uVar8 - 1;
    iVar7 = *(int *)(param_1 + 0x398);
    uVar3 = uVar2 & 0xfffffffc;
    iVar4 = *param_5 + -0xf;
    iVar6 = 0;
    *param_5 = iVar4;
    while( true ) {
      puVar5 = (ulonglong *)(iVar4 + iVar6 * 4);
      bVar10 = iVar6 == -uVar3;
      iVar4 = *param_4 + iVar6;
      pbVar1 = (byte *)(*param_4 + iVar6);
      iVar6 = iVar6 + -4;
      uVar9 = *(uint *)(iVar7 + (uint)*pbVar1 * 4);
      *puVar5 = (ulonglong)*(uint *)(iVar7 + (uint)*(byte *)(iVar4 + -2) * 4);
      puVar5[1] = (ulonglong)uVar9;
      if (bVar10) break;
      iVar4 = *param_5;
    }
    iVar6 = (uVar2 >> 2) + 1;
    uVar9 = (uVar2 & 0xfffffffc) + 4;
    iVar4 = (uVar2 >> 2) * -0x10;
    uVar2 = iVar6 * 4;
    if (uVar8 == uVar9) {
      iVar4 = iVar6 * 0x10;
    }
    if (uVar8 == uVar9) {
      iVar4 = -iVar4;
    }
    else {
      uVar2 = uVar3;
      uVar9 = uVar3;
    }
    *param_4 = *param_4 - uVar9;
    *param_5 = *param_5 + iVar4;
  }
  return uVar2;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000897ea
// 地址：0x897ea
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000897ea(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;

  pbVar7 = (byte *)*param_1;
  if (*(byte *)*param_1 - 0x30 < 10) {
    do {
      pbVar3 = pbVar7;
      pbVar7 = pbVar3 + 1;
    } while (*pbVar3 == 0x30);
    pbVar7 = pbVar3;
    do {
      pbVar5 = pbVar7;
      iVar1 = (int)pbVar5 - (int)pbVar3;
      pbVar7 = pbVar5 + 1;
    } while (*pbVar5 - 0x30 < 10);
    if (iVar1 < 0x19) {
      iVar4 = 0;
      for (pbVar7 = pbVar3; 0x10 < (int)pbVar5 - (int)pbVar7; pbVar7 = pbVar7 + 1) {
        iVar4 = iVar4 * 10 + -0x30 + (uint)*pbVar7;
      }
      if (0xf < iVar1) {
        pbVar5 = (byte *)(iVar1 + -0x10);
      }
      iVar2 = -(iVar1 + -0x10);
      if (iVar1 < 0x10) {
        pbVar5 = (byte *)0x0;
        iVar2 = 0;
      }
      pbVar3 = pbVar3 + (int)pbVar5;
      iVar2 = iVar2 + iVar1;
      iVar6 = 0;
      for (pbVar7 = pbVar3; 8 < (int)(pbVar3 + iVar2) - (int)pbVar7; pbVar7 = pbVar7 + 1) {
        iVar6 = iVar6 * 10 + -0x30 + (uint)*pbVar7;
      }
      pbVar7 = pbVar3 + iVar2;
      if (7 < iVar2) {
        pbVar7 = (byte *)(iVar2 + -8);
      }
      iVar8 = -(iVar2 + -8);
      if (iVar2 < 8) {
        pbVar7 = (byte *)0x0;
        iVar8 = 0;
      }
      pbVar3 = pbVar3 + (int)pbVar7;
      pbVar7 = pbVar3 + iVar2 + iVar8;
      iVar2 = 0;
      for (; pbVar3 != pbVar7; pbVar3 = pbVar3 + 1) {
        iVar2 = iVar2 * 10 + -0x30 + (uint)*pbVar3;
      }
      *param_1 = pbVar3;
      *param_2 = iVar2;
      *param_3 = iVar6;
      *param_4 = iVar4;
    }
    else {
      iVar1 = -1;
      *param_1 = pbVar5;
    }
  }
  else {
    iVar1 = -2;
  }
  return iVar1;
}

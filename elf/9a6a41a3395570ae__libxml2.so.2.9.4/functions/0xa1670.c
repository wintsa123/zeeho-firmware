// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000a172a、LAB_000a16d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a1670
// 地址：0xa1670
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte * FUN_000a1670(int *param_1,int *param_2,int *param_3,int *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;

  pbVar2 = (byte *)*param_1;
  if (9 < *pbVar2 - 0x30) {
    return (byte *)0xfffffffe;
  }
  if (*pbVar2 == 0x30) {
    do {
      pbVar2 = pbVar2 + 1;
    } while (*pbVar2 == 0x30);
    if (9 < *pbVar2 - 0x30) {
      iVar5 = 0;
      iVar6 = 0;
      pbVar1 = (byte *)0x0;
      iVar4 = 0;
      goto LAB_000a172a;
    }
  }
  pbVar8 = pbVar2;
  do {
    pbVar1 = pbVar8 + (1 - (int)pbVar2);
    pbVar8 = pbVar8 + 1;
  } while (*pbVar8 - 0x30 < 10);
  if (0x18 < (int)pbVar1) {
    *param_1 = (int)pbVar8;
    return (byte *)0xffffffff;
  }
  if ((int)pbVar1 < 0x11) {
    if (8 < (int)pbVar1) {
      iVar5 = 0;
      pbVar8 = pbVar1;
      goto LAB_000a16d0;
    }
    if (pbVar1 == (byte *)0x0) {
      iVar5 = 0;
      iVar6 = 0;
      iVar4 = 0;
      goto LAB_000a172a;
    }
    iVar5 = 0;
    iVar6 = 0;
    pbVar3 = pbVar2;
    pbVar2 = pbVar1;
  }
  else {
    iVar5 = 0;
    pbVar8 = pbVar2;
    do {
      pbVar3 = pbVar8 + 1;
      iVar5 = iVar5 * 10 + -0x30 + (uint)*pbVar8;
      pbVar8 = pbVar3;
    } while (pbVar1 + -0x10 + (int)pbVar2 != pbVar3);
    pbVar2 = pbVar1 + -0x10 + (int)pbVar2;
    pbVar8 = (byte *)0x10;
LAB_000a16d0:
    iVar6 = 0;
    pbVar3 = pbVar2;
    do {
      pbVar7 = pbVar3 + 1;
      iVar6 = iVar6 * 10 + -0x30 + (uint)*pbVar3;
      pbVar3 = pbVar7;
    } while (8 < (int)(pbVar2 + (int)pbVar8) - (int)pbVar7);
    pbVar3 = pbVar8 + -8;
    iVar4 = 9 - (int)pbVar8;
    if ((int)pbVar8 < 9) {
      pbVar3 = (byte *)0x1;
      iVar4 = 0;
    }
    pbVar3 = pbVar2 + (int)pbVar3;
    pbVar2 = pbVar8 + iVar4 + -1;
  }
  pbVar2 = pbVar3 + (int)pbVar2;
  iVar4 = 0;
  do {
    pbVar8 = pbVar3 + 1;
    iVar4 = iVar4 * 10 + -0x30 + (uint)*pbVar3;
    pbVar3 = pbVar8;
  } while (pbVar8 != pbVar2);
LAB_000a172a:
  *param_1 = (int)pbVar2;
  *param_2 = iVar4;
  *param_3 = iVar6;
  *param_4 = iVar5;
  return pbVar1;
}

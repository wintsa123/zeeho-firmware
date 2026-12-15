// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a600
// 地址：0x1a600
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001a600(int param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;

  if (param_2 < 1) {
    *param_3 = 0;
    *param_4 = 0;
    return;
  }
  pbVar5 = (byte *)(param_1 + -1);
  pbVar8 = pbVar5 + param_2;
  bVar2 = false;
  pbVar6 = param_3;
  do {
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar5;
    if (bVar1 - 0x41 < 0x1a) {
      *pbVar6 = bVar1 + 0x20;
    }
    else {
      *pbVar6 = bVar1;
      if (bVar1 - 0x30 < 10) {
        bVar2 = true;
      }
    }
    pbVar6 = pbVar6 + 1;
  } while (pbVar5 != pbVar8);
  if (bVar2) {
    iVar3 = 6;
    iVar7 = 3;
  }
  else {
    iVar3 = 0x14;
    iVar7 = 10;
  }
  iVar4 = param_2;
  if ((iVar3 < param_2) && (iVar3 = param_2 - iVar7, iVar4 = iVar7, iVar3 < param_2)) {
    pbVar5 = param_3 + iVar3 + -1;
    pbVar6 = param_3 + iVar7 + -1;
    do {
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
      *pbVar6 = *pbVar5;
    } while (pbVar5 != param_3 + param_2 + -1);
    iVar4 = (param_2 + iVar7) - iVar3;
  }
  param_3[iVar4] = 0;
  *param_4 = iVar4;
  return;
}

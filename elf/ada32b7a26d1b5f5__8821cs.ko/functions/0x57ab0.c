// 功能：实现 rtw_count_tx_stats：检查条件或比较数据并返回判断结果；调用 CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：rtw_count_tx_stats
// 地址：0x57ab0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_count_tx_stats(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if ((*(uint *)(param_2 + 0xd0) & 0xf) != 1) {
    return;
  }
  bVar1 = *(byte *)(param_2 + 0xe1);
  *(uint *)(param_1 + 0x60c) = *(int *)(param_1 + 0x60c) + (uint)bVar1;
  uVar4 = (uint)bVar1;
  uVar3 = *(uint *)(param_1 + 0x1108);
  *(uint *)(param_1 + 0x1108) = uVar3 + uVar4;
  *(uint *)(param_1 + 0x110c) = *(int *)(param_1 + 0x110c) + (uint)CARRY4(uVar3,uVar4);
  uVar3 = *(uint *)(param_1 + 0x1100);
  *(uint *)(param_1 + 0x1100) = uVar3 + param_3;
  *(uint *)(param_1 + 0x1104) =
       ((int)param_3 >> 0x1f) + *(int *)(param_1 + 0x1104) + (uint)CARRY4(uVar3,param_3);
  iVar2 = *(int *)(param_2 + 0x7c);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0x4b0);
    *(uint *)(iVar2 + 0x4b0) = uVar3 + uVar4;
    *(uint *)(iVar2 + 0x4b4) = *(int *)(iVar2 + 0x4b4) + (uint)CARRY4(uVar3,uVar4);
    uVar3 = *(uint *)(iVar2 + 0x4c0);
    *(uint *)(iVar2 + 0x4c0) = uVar3 + param_3;
    *(uint *)(iVar2 + 0x4c4) =
         ((int)param_3 >> 0x1f) + *(int *)(iVar2 + 0x4c4) + (uint)CARRY4(uVar3,param_3);
  }
  return;
}

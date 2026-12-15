// 功能：实现 rtw_count_tx_stats：检查条件或比较数据并返回判断结果；调用 CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：rtw_count_tx_stats
// 地址：0x57564
// 组件：8733bs.ko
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
  *(uint *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + (uint)bVar1;
  uVar4 = (uint)bVar1;
  uVar3 = *(uint *)(param_1 + 0x10a8);
  *(uint *)(param_1 + 0x10a8) = uVar3 + uVar4;
  *(uint *)(param_1 + 0x10ac) = *(int *)(param_1 + 0x10ac) + (uint)CARRY4(uVar3,uVar4);
  uVar3 = *(uint *)(param_1 + 0x10a0);
  *(uint *)(param_1 + 0x10a0) = uVar3 + param_3;
  *(uint *)(param_1 + 0x10a4) =
       ((int)param_3 >> 0x1f) + *(int *)(param_1 + 0x10a4) + (uint)CARRY4(uVar3,param_3);
  iVar2 = *(int *)(param_2 + 0x7c);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0x4d0);
    *(uint *)(iVar2 + 0x4d0) = uVar3 + uVar4;
    *(uint *)(iVar2 + 0x4d4) = *(int *)(iVar2 + 0x4d4) + (uint)CARRY4(uVar3,uVar4);
    uVar3 = *(uint *)(iVar2 + 0x4e0);
    *(uint *)(iVar2 + 0x4e0) = uVar3 + param_3;
    *(uint *)(iVar2 + 0x4e4) =
         ((int)param_3 >> 0x1f) + *(int *)(iVar2 + 0x4e4) + (uint)CARRY4(uVar3,param_3);
  }
  return;
}

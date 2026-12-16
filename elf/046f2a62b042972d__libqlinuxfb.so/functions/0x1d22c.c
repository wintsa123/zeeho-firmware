// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach_grow、FUN_0001ac94、FUN_0001acb6、FUN_0001c73e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d22c
// 地址：0x1d22c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int FUN_0001d22c(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_24;

  iVar4 = *param_1 + 0x10 + *(int *)(*param_1 + 8) * 4;
  local_24 = param_2;
  uVar1 = QListData::detach_grow(param_1,(int)&local_24);
  puVar7 = (undefined4 *)(iVar4 + -4);
  iVar3 = *param_1 + 0x10;
  iVar2 = *(int *)(*param_1 + 8);
  iVar5 = iVar2 + local_24;
  for (puVar6 = (undefined4 *)(iVar3 + iVar2 * 4); (undefined4 *)(iVar3 + iVar5 * 4) != puVar6;
      puVar6 = puVar6 + 1) {
    puVar7 = puVar7 + 1;
    *puVar6 = *puVar7;
    FUN_0001ac94();
  }
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0xc);
  puVar7 = (undefined4 *)(iVar4 + local_24 * 4 + -4);
  for (puVar6 = (undefined4 *)(iVar2 + 0x10 + (param_3 + local_24 + *(int *)(iVar2 + 8)) * 4);
      (undefined4 *)(iVar2 + 0x10 + iVar3 * 4) != puVar6; puVar6 = puVar6 + 1) {
    puVar7 = puVar7 + 1;
    *puVar6 = *puVar7;
    FUN_0001ac94();
  }
  iVar2 = FUN_0001acb6(uVar1);
  if (iVar2 == 0) {
    FUN_0001c73e(uVar1);
  }
  return *param_1 + 0x10 + (local_24 + *(int *)(*param_1 + 8)) * 4;
}

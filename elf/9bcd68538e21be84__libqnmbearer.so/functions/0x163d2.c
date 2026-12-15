// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00012f78、QListData::detach、operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000163d2
// 地址：0x163d2
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

int * FUN_000163d2(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  *param_1 = *param_2;
  iVar1 = FUN_00012f78();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    iVar3 = *(int *)(iVar1 + 0xc);
    puVar4 = (undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0xc);
    for (puVar5 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (undefined4 *)(iVar1 + 0x10 + iVar3 * 4) != puVar5; puVar5 = puVar5 + 1) {
      puVar2 = operator_new(4);
      puVar4 = puVar4 + 1;
      *puVar2 = *(undefined4 *)*puVar4;
      FUN_00012f78();
      *puVar5 = puVar2;
    }
  }
  return param_1;
}

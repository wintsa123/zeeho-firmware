// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemView::dragDropMode、QDropEvent::source、FUN_418cd85a、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_41929622，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41924df6
// 地址：0x41924df6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41924df6(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  QAbstractItemView *pQVar2;
  QModelIndex *pQVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  QAbstractItemView *this;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  this = *(QAbstractItemView **)(param_1 + 4);
  iVar5 = *(int *)(param_2 + 0x20);
  iVar1 = QAbstractItemView::dragDropMode(this);
  if (iVar1 == 4) {
    iVar5 = 2;
  }
  pQVar2 = (QAbstractItemView *)QDropEvent::source();
  if (pQVar2 == this) {
    if ((*(uint *)(param_2 + 0x1c) & 2) == 0) {
      return 0;
    }
    if (iVar5 == 2) {
      (**(code **)(*(int *)pQVar2 + 0x15c))(&local_34,pQVar2);
      local_30 = *param_3;
      uStack_2c = param_3[1];
      uStack_28 = param_3[2];
      uStack_24 = param_3[3];
      while (iVar1 = FUN_418cd85a(&local_30), iVar1 != 0) {
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(param_1 + 0x1f0));
        iVar1 = FUN_41929622(&local_30,pQVar3);
        if (iVar1 == 0) break;
        iVar5 = local_34 + 0x10;
        iVar1 = *(int *)(local_34 + 8);
        puVar6 = (undefined4 *)(iVar5 + *(int *)(local_34 + 0xc) * 4);
        while ((undefined4 *)(iVar5 + iVar1 * 4) != puVar6) {
          puVar6 = puVar6 + -1;
          iVar4 = FUN_418cd874(*puVar6);
          if (iVar4 != 0) {
            FUN_418cdada(&local_34);
            return iVar4;
          }
        }
        FUN_418cd89c(&local_48,&local_30);
        local_30 = local_48;
        uStack_2c = uStack_44;
        uStack_28 = uStack_40;
        uStack_24 = uStack_3c;
      }
      FUN_418cdada(&local_34);
    }
  }
  return 0;
}

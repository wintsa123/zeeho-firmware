// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41935980、FUN_41935018、FUN_41934ff8、QRect::intersects、QPersistentModelIndex::operator_cast_to_QModelIndex_，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41933a5c
// 地址：0x41933a5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41933a5c(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  QModelIndex *pQVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  QRect aQStack_38 [20];

  for (iVar7 = 0; iVar5 = *param_1, iVar7 < *(int *)(iVar5 + 4); iVar7 = iVar7 + 1) {
    iVar5 = *(int *)(iVar5 + iVar7 * 4 + *(int *)(iVar5 + 0xc));
    if ((-1 < iVar5) && (iVar5 < *(int *)(*(int *)(param_4 + 0x2c) + 4))) {
      FUN_41935980(param_4 + 0x2c);
      iVar6 = iVar5 * 0x14 + *(int *)(*(int *)(param_4 + 0x2c) + 0xc) + *(int *)(param_4 + 0x2c);
      iVar5 = FUN_41935018(iVar6);
      if (iVar5 != 0) {
        FUN_41934ff8(aQStack_38,iVar6);
        iVar5 = QRect::intersects(aQStack_38);
        if ((iVar5 != 0) && (*(int *)(iVar6 + 0x10) != param_3)) {
          iVar5 = *(int *)(param_4 + 4);
          piVar8 = *(int **)(iVar5 + 0x18c);
          pcVar4 = *(code **)(*piVar8 + 0x30);
          uVar1 = (**(code **)(**(int **)(iVar5 + 0x29c) + 8))(*(int **)(iVar5 + 0x29c),iVar6);
          uVar3 = *(undefined4 *)(iVar5 + 0x2e0);
          pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                             ((QPersistentModelIndex *)(iVar5 + 0x1f0));
          (*pcVar4)(aQStack_38,piVar8,uVar1,uVar3,pQVar2);
          FUN_418cdee4(*(undefined4 *)(param_4 + 0x40),aQStack_38);
          *(int *)(iVar6 + 0x10) = param_3;
        }
      }
    }
  }
  return;
}

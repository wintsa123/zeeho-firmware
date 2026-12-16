// 功能：QSortFilterProxyModel：移除 Rows。
// 名称：removeRows
// 地址：0x415893f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::removeRows(int, int, QModelIndex const&) */

int __thiscall
QSortFilterProxyModel::removeRows
          (QSortFilterProxyModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 *local_34;
  undefined1 auStack_30 [16];

  if ((-1 < param_1) && (0 < param_2)) {
    iVar6 = *(int *)(this + 4);
    (**(code **)(*(int *)this + 0xbc))(auStack_30,this,param_3);
    iVar2 = FUN_4157fc0e(param_3);
    if ((iVar2 == 0) || (iVar2 = FUN_4157fc0e(auStack_30), iVar2 != 0)) {
      iVar2 = FUN_41588aba(iVar6,auStack_30);
      iVar8 = param_1 + param_2;
      piVar7 = *(int **)(iVar2 + 0x18);
      iVar2 = *piVar7;
      if (iVar8 <= *(int *)(iVar2 + 4)) {
        if ((param_2 == 1) ||
           ((*(int *)(iVar6 + 0x60) < 0 && (*(int *)(piVar7[2] + 4) == *(int *)(iVar2 + 4))))) {
          iVar2 = (**(code **)(**(int **)(iVar6 + 0x58) + 0x80))
                            (*(int **)(iVar6 + 0x58),
                             *(undefined4 *)(iVar2 + param_1 * 4 + *(int *)(iVar2 + 0xc)),param_2,
                             auStack_30);
          return iVar2;
        }
        local_34 = QArrayData::shared_null;
        for (; param_1 < iVar8; param_1 = param_1 + 1) {
          FUN_4150a23c(&local_34,*piVar7 + *(int *)(*piVar7 + 0xc) + param_1 * 4);
        }
        uVar3 = FUN_4158b71e(&local_34);
        uVar4 = FUN_4158b72e(&local_34);
        FUN_41588842(uVar3,uVar4);
        iVar8 = 1;
        iVar2 = *(int *)(local_34 + 4) + -1;
        while (-1 < iVar2) {
          iVar1 = iVar2 * 4;
          iVar5 = *(int *)(local_34 + *(int *)(local_34 + 0xc) + iVar1);
          while ((iVar2 = iVar2 + -1, iVar2 != -1 &&
                 (*(int *)(local_34 + iVar2 * 4 + *(int *)(local_34 + 0xc)) == iVar5 + -1))) {
            iVar5 = *(int *)(local_34 + iVar2 * 4 + *(int *)(local_34 + 0xc));
          }
          if (iVar8 != 0) {
            iVar8 = (**(code **)(**(int **)(iVar6 + 0x58) + 0x80))
                              (*(int **)(iVar6 + 0x58),iVar5,
                               (*(int *)(local_34 + *(int *)(local_34 + 0xc) + iVar1) - iVar5) + 1,
                               auStack_30);
          }
        }
        FUN_4150a048(&local_34);
        return iVar8;
      }
    }
  }
  return 0;
}

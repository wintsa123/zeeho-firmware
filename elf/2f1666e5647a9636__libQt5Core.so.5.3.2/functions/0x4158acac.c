// 功能：QSortFilterProxyModel：设置 HeaderData。
// 名称：setHeaderData
// 地址：0x4158acac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::setHeaderData(int, Qt::Orientation, QVariant const&, int) */

undefined4 __thiscall
QSortFilterProxyModel::setHeaderData
          (QSortFilterProxyModel *this,int param_1,int param_3,undefined4 param_4,undefined4 param_5
          )

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar5 = *(int *)(this + 4);
  local_28 = 0;
  uStack_24 = 0;
  local_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  iVar1 = FUN_41588aba(iVar5,&local_30);
  iVar4 = **(int **)(iVar1 + 0x18);
  iVar1 = (*(int **)(iVar1 + 0x18))[1];
  if (*(int *)(iVar4 + 4) * *(int *)(iVar1 + 4) < 1) {
    if (param_3 == 2) {
      if (param_1 < 0) {
        return 0;
      }
      if (*(int *)(iVar4 + 4) <= param_1) {
        return 0;
      }
      uVar2 = *(undefined4 *)(iVar4 + param_1 * 4 + *(int *)(iVar4 + 0xc));
    }
    else {
      if (param_1 < 0) {
        return 0;
      }
      if (*(int *)(iVar1 + 4) <= param_1) {
        return 0;
      }
      uVar2 = *(undefined4 *)(iVar1 + param_1 * 4 + *(int *)(iVar1 + 0xc));
    }
    piVar3 = *(int **)(iVar5 + 0x58);
    uVar2 = (**(code **)(*piVar3 + 0x54))(piVar3,uVar2,param_3,param_4,param_5);
  }
  else {
    uVar2 = QAbstractProxyModel::setHeaderData
                      ((QAbstractProxyModel *)this,param_1,param_3,param_4,param_5);
  }
  return uVar2;
}

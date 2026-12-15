// 功能：实现 filterAcceptsRow：处理相关业务逻辑；调用 QSortFilterProxyModel::filterAcceptsRow、QRegExp::isEmpty、QVariant::toString、QVariant::~QVariant、QString::indexOf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：filterAcceptsRow
// 地址：0x415873ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::filterAcceptsRow(int, QModelIndex const&) const */

bool __thiscall
QSortFilterProxyModel::filterAcceptsRow
          (QSortFilterProxyModel *this,int param_1,QModelIndex *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QRegExp *this_00;
  QString aQStack_4c [4];
  QVariant aQStack_48 [16];
  undefined1 auStack_38 [20];

  iVar5 = *(int *)(this + 4);
  this_00 = (QRegExp *)(iVar5 + 0x7c);
  iVar1 = QRegExp::isEmpty(this_00);
  if (iVar1 == 0) {
    piVar2 = *(int **)(iVar5 + 0x58);
    if (*(int *)(iVar5 + 0x78) == -1) {
      iVar3 = (**(code **)(*piVar2 + 0x40))(piVar2,param_2);
      iVar1 = 0;
      while( true ) {
        if (iVar3 <= iVar1) {
          return false;
        }
        (**(code **)(**(int **)(iVar5 + 0x58) + 0x30))
                  (auStack_38,*(int **)(iVar5 + 0x58),param_1,iVar1,param_2);
        (**(code **)(**(int **)(iVar5 + 0x58) + 0x48))
                  (aQStack_48,*(int **)(iVar5 + 0x58),auStack_38,*(undefined4 *)(iVar5 + 0x80));
        ::QVariant::toString();
        ::QVariant::~QVariant(aQStack_48);
        iVar4 = QString::indexOf(aQStack_4c,this_00,0);
        if (iVar4 != -1) break;
        FUN_414d7bdc(aQStack_4c);
        iVar1 = iVar1 + 1;
      }
      FUN_414d7bdc(aQStack_4c);
    }
    else {
      (**(code **)(*piVar2 + 0x30))(auStack_38,piVar2,param_1,*(int *)(iVar5 + 0x78),param_2);
      iVar1 = FUN_4157fc0e(auStack_38);
      if (iVar1 != 0) {
        (**(code **)(**(int **)(iVar5 + 0x58) + 0x48))
                  (aQStack_48,*(int **)(iVar5 + 0x58),auStack_38,*(undefined4 *)(iVar5 + 0x80));
        ::QVariant::toString();
        ::QVariant::~QVariant(aQStack_48);
        iVar1 = QString::indexOf(aQStack_4c,this_00,0);
        FUN_414d7bdc(aQStack_4c);
        return iVar1 != -1;
      }
    }
  }
  return true;
}

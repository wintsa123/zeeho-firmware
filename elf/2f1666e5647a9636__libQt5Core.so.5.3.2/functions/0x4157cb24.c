// 功能：QAbstractItemModel：设置 ItemData。
// 名称：setItemData
// 地址：0x4157cb24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::setItemData(QModelIndex const&, QMap<int, QVariant> const&) */

int __thiscall
QAbstractItemModel::setItemData(QAbstractItemModel *this,QModelIndex *param_1,QMap *param_2)

{
  int iVar1;
  QMapNodeBase *this_00;

  iVar1 = *(int *)param_2;
  if (*(int *)(iVar1 + 0xc) == 0) {
    this_00 = (QMapNodeBase *)(iVar1 + 8);
  }
  else {
    this_00 = *(QMapNodeBase **)(iVar1 + 0x14);
  }
  iVar1 = 1;
  for (; this_00 != (QMapNodeBase *)(*(int *)param_2 + 8);
      this_00 = (QMapNodeBase *)QMapNodeBase::nextNode(this_00)) {
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*(int *)this + 0x4c))
                        (this,param_1,this_00 + 0x10,*(undefined4 *)(this_00 + 0xc));
    }
  }
  return iVar1;
}

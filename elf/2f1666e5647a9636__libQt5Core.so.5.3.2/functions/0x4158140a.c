// 功能：实现 sourceModel：处理相关业务逻辑；调用 QAbstractProxyModel::sourceModel、QAbstractItemModelPrivate::staticEmptyModel，根据条件分支处理，返回处理结果。
// 名称：sourceModel
// 地址：0x4158140a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::sourceModel() const */

undefined4 __thiscall QAbstractProxyModel::sourceModel(QAbstractProxyModel *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(this + 4);
  iVar4 = *(int *)(iVar3 + 0x58);
  iVar1 = QAbstractItemModelPrivate::staticEmptyModel();
  if (iVar4 == iVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 0x58);
  }
  return uVar2;
}

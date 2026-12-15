// 功能：实现 pageDown：处理相关业务逻辑；调用 QTreeViewPrivate::pageDown、coordinateForItem、itemAtCoordinate、FUN_4194319e，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：pageDown
// 地址：0x4193f62a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::pageDown(int) const */

int __thiscall QTreeViewPrivate::pageDown(QTreeViewPrivate *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = coordinateForItem(this,param_1);
  iVar1 = itemAtCoordinate(this,(*(int *)(*(int *)(*(int *)(this + 0x150) + 0x14) + 0x1c) -
                                *(int *)(*(int *)(*(int *)(this + 0x150) + 0x14) + 0x14)) + 1 +
                                iVar1);
  while (iVar2 = FUN_4194319e(this,iVar1), iVar2 != 0) {
    iVar1 = iVar1 + 1;
  }
  if (iVar1 == -1) {
    iVar1 = *(int *)(*(int *)(this + 0x2e4) + 4) + -1;
  }
  return iVar1;
}

// 功能：实现 firstVisibleItem：处理相关业务逻辑；调用 QTreeViewPrivate::firstVisibleItem、QAbstractSlider::value、itemHeight、__aeabi_idivmod、__aeabi_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：firstVisibleItem
// 地址：0x4193f66a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::firstVisibleItem(int*) const */

int __thiscall QTreeViewPrivate::firstVisibleItem(QTreeViewPrivate *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;

  iVar1 = QAbstractSlider::value(*(QAbstractSlider **)(this + 0x134));
  if (*(int *)(this + 0x274) == 0) {
    if (param_1 != (int *)0x0) {
      *param_1 = 0;
    }
    if ((-1 < iVar1) && (iVar1 < *(int *)(*(int *)(this + 0x2e4) + 4))) {
      return iVar1;
    }
  }
  else if (this[0x2f0] == (QTreeViewPrivate)0x0) {
    iVar4 = 0;
    for (iVar3 = 0; iVar3 < *(int *)(*(int *)(this + 0x2e4) + 4); iVar3 = iVar3 + 1) {
      iVar2 = itemHeight(this,iVar3);
      iVar4 = iVar4 + iVar2;
      if (iVar1 < iVar4) {
        if (param_1 == (int *)0x0) {
          return iVar3;
        }
        iVar2 = itemHeight(this,iVar3);
        *param_1 = (iVar4 - iVar1) - iVar2;
        return iVar3;
      }
    }
  }
  else if (*(int *)(this + 0x2ec) != 0) {
    if (param_1 != (int *)0x0) {
      __aeabi_idivmod();
      *param_1 = -extraout_r1;
    }
    iVar1 = __aeabi_idiv(iVar1,*(undefined4 *)(this + 0x2ec));
    return iVar1;
  }
  return -1;
}

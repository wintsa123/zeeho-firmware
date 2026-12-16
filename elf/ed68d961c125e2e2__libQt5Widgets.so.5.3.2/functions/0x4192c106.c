// 功能：实现 sectionViewportPosition：处理相关业务逻辑；调用 QHeaderView::sectionViewportPosition、count、sectionPosition、FUN_4192ed3e、sectionSize，根据条件分支处理，返回处理结果。
// 名称：sectionViewportPosition
// 地址：0x4192c106
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sectionViewportPosition(int) const */

int __thiscall QHeaderView::sectionViewportPosition(QHeaderView *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(this + 4);
  iVar1 = count(this);
  if (param_1 < iVar1) {
    iVar1 = sectionPosition((int)this);
    if (-1 < iVar1) {
      iVar1 = iVar1 - *(int *)(iVar3 + 0x2a0);
      iVar2 = FUN_4192ed3e(iVar3);
      if (iVar2 != 0) {
        iVar3 = *(int *)(*(int *)(iVar3 + 0x150) + 0x14);
        iVar4 = *(int *)(iVar3 + 0x18);
        iVar2 = *(int *)(iVar3 + 0x10);
        iVar3 = sectionSize(this,param_1);
        iVar1 = ((iVar4 - iVar2) + 1) - (iVar1 + iVar3);
      }
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

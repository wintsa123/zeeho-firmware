// 功能：QHeaderView：设置 StretchLastSection。
// 名称：setStretchLastSection
// 地址：0x4192d04e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setStretchLastSection(bool) */

void __thiscall QHeaderView::setStretchLastSection(QHeaderView *this,bool param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(bool *)(iVar2 + 0x300) = param_1;
  if (*(int *)(iVar2 + 0x29c) == 0) {
    if (param_1) {
      resizeSections(this);
      return;
    }
    iVar1 = count(this);
    if (iVar1 != 0) {
      iVar1 = count(this);
      resizeSection(this,iVar1 + -1,*(int *)(iVar2 + 0x30c));
      return;
    }
  }
  return;
}

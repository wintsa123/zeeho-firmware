// 功能：QHeaderView：设置 MinimumSectionSize。
// 名称：setMinimumSectionSize
// 地址：0x4192abb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setMinimumSectionSize(int) */

void __thiscall QHeaderView::setMinimumSectionSize(QHeaderView *this,int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 + 1U < 0x100001) {
    iVar2 = *(int *)(this + 4);
    *(int *)(iVar2 + 0x310) = param_1;
    iVar1 = maximumSectionSize(this);
    if (iVar1 < param_1) {
      *(int *)(iVar2 + 0x314) = param_1;
    }
  }
  return;
}

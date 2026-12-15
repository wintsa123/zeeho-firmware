// 功能：实现 spacing：处理相关业务逻辑；调用 QGridLayout::spacing、horizontalSpacing、verticalSpacing，根据条件分支处理，返回处理结果。
// 名称：spacing
// 地址：0x4187abe4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::spacing() const */

int __thiscall QGridLayout::spacing(QGridLayout *this)

{
  int iVar1;
  int iVar2;

  iVar1 = horizontalSpacing(this);
  iVar2 = verticalSpacing(this);
  if (iVar2 != iVar1) {
    iVar1 = -1;
  }
  return iVar1;
}

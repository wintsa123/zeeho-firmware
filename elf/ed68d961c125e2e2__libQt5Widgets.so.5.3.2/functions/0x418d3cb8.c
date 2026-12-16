// 功能：QDialogButtonBox：设置 Orientation。
// 名称：setOrientation
// 地址：0x418d3cb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::setOrientation(Qt::Orientation) */

void __thiscall QDialogButtonBox::setOrientation(QDialogButtonBox *this,int param_2)

{
  if (*(int *)(*(int *)(this + 4) + 0x128) == param_2) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x128) = param_2;
  FUN_418d3ca8();
  return;
}

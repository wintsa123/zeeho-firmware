// 功能：QComboBox：设置 MinimumContentsLength。
// 名称：setMinimumContentsLength
// 地址：0x418cc0f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setMinimumContentsLength(int) */

void __thiscall QComboBox::setMinimumContentsLength(QComboBox *this,int param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((*(int *)(iVar1 + 0x114) != param_1) && (-1 < param_1)) {
    *(int *)(iVar1 + 0x114) = param_1;
    if ((*(int *)(iVar1 + 0x110) == 0) || (*(int *)(iVar1 + 0x110) - 2U < 2)) {
      *(undefined4 *)(iVar1 + 0x13c) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x140) = 0xffffffff;
      FUN_418cb674();
      QWidget::updateGeometry((QWidget *)this);
      return;
    }
  }
  return;
}

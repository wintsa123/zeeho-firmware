// 功能：QWidget：设置 Parent。
// 名称：setParent
// 地址：0x4188a1ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setParent(QWidget*) */

void __thiscall QWidget::setParent(QWidget *this,QWidget *param_1)

{
  if (*(QWidget **)(*(int *)(this + 4) + 8) == param_1) {
    return;
  }
  setParent(this,param_1,*(uint *)(*(int *)(this + 0x14) + 8) & 0xffffff00);
  return;
}

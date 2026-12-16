// 功能：通过过程链接表转发对 QWidget::update 的调用。
// 名称：update
// 地址：0x41861158
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWidget::update(QWidget *this,QRegion *param_1)

{
  update(this,param_1);
  return;
}

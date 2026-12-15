// 功能：QWidget：设置 WindowModality。
// 名称：setWindowModality
// 地址：0x41884e00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setWindowModality(Qt::WindowModality) */

void __thiscall QWidget::setWindowModality(QWidget *this,byte param_2)

{
  *(byte *)(*(int *)(this + 0x14) + 0xe) =
       *(byte *)(*(int *)(this + 0x14) + 0xe) & 0xfc | param_2 & 3;
  setAttribute(this,0x46,(param_2 & 3) != 0);
  setAttribute(this,0x76,1);
  return;
}

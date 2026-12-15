// 功能：实现 resize：处理相关业务逻辑；调用 QWidget::resize，返回处理结果。
// 名称：resize
// 地址：0x4191bc90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::resize(int, int) */

void __thiscall QWidget::resize(QWidget *this,int param_1,int param_2)

{
  int local_10;
  int iStack_c;
  int iStack_8;

  local_10 = param_1;
  iStack_c = param_2;
  iStack_8 = param_2;
  resize(this,(QSize *)&local_10);
  return;
}

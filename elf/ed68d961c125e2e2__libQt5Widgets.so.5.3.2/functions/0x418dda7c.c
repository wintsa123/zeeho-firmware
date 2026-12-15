// 功能：实现 changeEvent：处理相关业务逻辑；调用 QFrame::changeEvent、FUN_418dd8b2、QWidget::changeEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x418dda7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::changeEvent(QEvent*) */

void __thiscall QFrame::changeEvent(QFrame *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 100) {
    FUN_418dd8b2(*(undefined4 *)(this + 4));
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}

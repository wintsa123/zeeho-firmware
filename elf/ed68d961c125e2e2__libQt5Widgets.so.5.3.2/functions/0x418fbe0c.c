// 功能：实现 event：处理相关业务逻辑；调用 QTabWidget::event、setUpLayout、QWidget::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x418fbe0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::event(QEvent*) */

void __thiscall QTabWidget::event(QTabWidget *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 0x4c) {
    setUpLayout(this,false);
  }
  QWidget::event((QWidget *)this,param_1);
  return;
}

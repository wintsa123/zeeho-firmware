// 功能：实现 event：处理相关业务逻辑；调用 QAbstractAnimation::event、QObject::event，返回处理结果。
// 名称：event
// 地址：0x414d3900
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::event(QEvent*) */

void QAbstractAnimation::event(QEvent *param_1)

{
  QEvent *in_r1;

  QObject::event((QObject *)param_1,in_r1);
  return;
}

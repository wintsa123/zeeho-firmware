// 功能：通过过程链接表转发对 QApplicationPrivate::sendMouseEvent 的调用。
// 名称：sendMouseEvent
// 地址：0x41866b68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void QApplicationPrivate::sendMouseEvent
               (QWidget *param_1,QMouseEvent *param_2,QWidget *param_3,QWidget *param_4,
               QWidget **param_5,QPointer *param_6,bool param_7)

{
  sendMouseEvent(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}

// 功能：通过过程链接表转发对 QWindowSystemInterface::handleEnterLeaveEvent 的调用。
// 名称：handleEnterLeaveEvent
// 地址：0x18a98
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindowSystemInterface::handleEnterLeaveEvent
               (QWindow *param_1,QWindow *param_2,QPointF *param_3,QPointF *param_4)

{
  handleEnterLeaveEvent(param_1,param_2,param_3,param_4);
  return;
}

// 功能：发出 EasyConnectWidget 的 multiPointsDispatch 信号。
// 名称：multiPointsDispatch
// 地址：0x1876e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::multiPointsDispatch(QList<QTouchEvent::TouchPoint>) */

void __thiscall EasyConnectWidget::multiPointsDispatch(EasyConnectWidget *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,&local_10);
  return;
}

// 功能：发出 Parklines 的 updateParkLineHandle 信号。
// 名称：updateParkLineHandle
// 地址：0xa5f44
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::updateParkLineHandle(QList<QPoint> const&) */

void __thiscall Parklines::updateParkLineHandle(Parklines *this,QList *param_1)

{
  void *local_10;
  QList *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,&local_10);
  return;
}

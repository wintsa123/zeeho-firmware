// 功能：QTimer：处理定时器事件。
// 名称：timerEvent
// 地址：0x415b01ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimer::timerEvent(QTimerEvent*) */

void __thiscall QTimer::timerEvent(QTimer *this,QTimerEvent *param_1)

{
  if (*(int *)(this + 8) != *(int *)(param_1 + 0xc)) {
    return;
  }
  if ((int)((uint)(byte)this[0x14] << 0x1f) < 0) {
    stop(this);
  }
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}

// 功能：构造 QMetaCallEvent 对象。
// 名称：QMetaCallEvent
// 地址：0x415aa540
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaCallEvent::QMetaCallEvent(QtPrivate::QSlotObjectBase*, QObject const*, int, int, int*,
   void**, QSemaphore*) */

QMetaCallEvent * __thiscall
QMetaCallEvent::QMetaCallEvent
          (QMetaCallEvent *this,QSlotObjectBase *param_1,QObject *param_2,int param_3,int param_4,
          int *param_5,void **param_6,QSemaphore *param_7)

{
  QEvent::QEvent((QEvent *)this,0x2b);
  *(QSlotObjectBase **)(this + 0xc) = param_1;
  *(QObject **)(this + 0x10) = param_2;
  *(undefined ***)this = &PTR__QMetaCallEvent_41787bac;
  *(int *)(this + 0x14) = param_3;
  *(int *)(this + 0x18) = param_4;
  *(int **)(this + 0x1c) = param_5;
  *(void ***)(this + 0x20) = param_6;
  *(QSemaphore **)(this + 0x24) = param_7;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0xffff0000;
  if (param_1 != (QSlotObjectBase *)0x0) {
    FUN_414d7b82(param_1);
  }
  return this;
}

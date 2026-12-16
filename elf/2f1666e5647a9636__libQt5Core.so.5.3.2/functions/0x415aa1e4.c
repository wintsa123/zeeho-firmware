// 功能：构造 QMetaCallEvent 对象。
// 名称：QMetaCallEvent
// 地址：0x415aa1e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaCallEvent::QMetaCallEvent(unsigned short, unsigned short, void (*)(QObject*,
   QMetaObject::Call, int, void**), QObject const*, int, int, int*, void**, QSemaphore*) */

QMetaCallEvent * __thiscall
QMetaCallEvent::QMetaCallEvent
          (QMetaCallEvent *this,ushort param_1,ushort param_2,
          _func_void_QObject_ptr_Call_int_void_ptr_ptr *param_3,QObject *param_4,int param_5,
          int param_6,int *param_7,void **param_8,QSemaphore *param_9)

{
  QEvent::QEvent((QEvent *)this,0x2b);
  *(ushort *)(this + 0x2c) = param_1;
  *(undefined ***)this = &PTR__QMetaCallEvent_41787bac;
  *(undefined4 *)(this + 0xc) = 0;
  *(ushort *)(this + 0x2e) = param_2;
  *(QObject **)(this + 0x10) = param_4;
  *(int *)(this + 0x14) = param_5;
  *(int *)(this + 0x18) = param_6;
  *(int **)(this + 0x1c) = param_7;
  *(void ***)(this + 0x20) = param_8;
  *(QSemaphore **)(this + 0x24) = param_9;
  *(_func_void_QObject_ptr_Call_int_void_ptr_ptr **)(this + 0x28) = param_3;
  return this;
}

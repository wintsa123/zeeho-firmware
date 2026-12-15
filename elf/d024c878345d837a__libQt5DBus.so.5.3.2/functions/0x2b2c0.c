// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaCallEvent::QMetaCallEvent、QDBusConnection::QDBusConnection、FUN_000232d4、QDBusMessage::QDBusMessage，操作全局量 PTR_FUN_00027e84_1_000579c0，读写参数对象字段。
// 名称：FUN_0002b2c0
// 地址：0x2b2c0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QMetaCallEvent *
FUN_0002b2c0(QMetaCallEvent *param_1,QDBusConnection *param_2,QObject *param_3,undefined4 param_4,
            undefined4 param_5,QDBusMessage *param_6,QSemaphore *param_7)

{
  QMetaCallEvent::QMetaCallEvent
            (param_1,0,0xffff,(_func_void_QObject_ptr_Call_int_void_ptr_ptr *)0x0,param_3,-1,0,
             (int *)0x0,(void **)0x0,param_7);
  *(undefined ***)param_1 = &PTR_FUN_00027e84_1_000579c0;
  QDBusConnection::QDBusConnection((QDBusConnection *)(param_1 + 0x30),param_2);
  FUN_000232d4(param_1 + 0x34,param_4);
  *(undefined4 *)(param_1 + 0x44) = param_5;
  QDBusMessage::QDBusMessage((QDBusMessage *)(param_1 + 0x48),param_6);
  param_1[0x4c] = (QMetaCallEvent)0x0;
  return param_1;
}

// 功能：发出 QGuiApplication 的 saveStateRequest 信号。
// 名称：saveStateRequest
// 地址：0x41adec68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::saveStateRequest(QSessionManager&) */

void __thiscall QGuiApplication::saveStateRequest(QGuiApplication *this,QSessionManager *param_1)

{
  void *local_10;
  QSessionManager *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,7,&local_10);
  return;
}

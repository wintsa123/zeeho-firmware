// 功能：发出 QGuiApplication 的 commitDataRequest 信号。
// 名称：commitDataRequest
// 地址：0x41adec3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::commitDataRequest(QSessionManager&) */

void __thiscall QGuiApplication::commitDataRequest(QGuiApplication *this,QSessionManager *param_1)

{
  void *local_10;
  QSessionManager *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_10);
  return;
}

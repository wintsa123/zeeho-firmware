// 功能：实现 notify：处理相关业务逻辑；调用 QGuiApplication::notify、QGuiApplicationPrivate::sendQWindowEventToQPlatformWindow、QCoreApplication::notify，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：notify
// 地址：0x41ae12d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::notify(QObject*, QEvent*) */

void __thiscall QGuiApplication::notify(QGuiApplication *this,QObject *param_1,QEvent *param_2)

{
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x10) << 0x19) < 0) {
    QGuiApplicationPrivate::sendQWindowEventToQPlatformWindow((QWindow *)param_1,param_2);
  }
  QCoreApplication::notify((QObject *)this,(QEvent *)param_1);
  return;
}

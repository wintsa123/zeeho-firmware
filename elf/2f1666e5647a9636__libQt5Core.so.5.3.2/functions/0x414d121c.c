// 功能：通过过程链接表转发对 QObjectCleanupHandler::remove 的调用。
// 名称：remove
// 地址：0x414d121c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QObjectCleanupHandler::remove(QObjectCleanupHandler *this,QObject *param_1)

{
  remove(this,param_1);
  return;
}

// 功能：通过过程链接表转发对 QDBusConnection::callWithCallback 的调用。
// 名称：callWithCallback
// 地址：0x21338
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void QDBusConnection::callWithCallback
               (QDBusMessage *param_1,QObject *param_2,char *param_3,char *param_4,int param_5)

{
  callWithCallback(param_1,param_2,param_3,param_4,param_5);
  return;
}

// 功能：将调用转交给 callWithCallback。
// 名称：callWithCallback
// 地址：0x222e0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::callWithCallback(QDBusMessage const&, QObject*, char const*, int) const */

void QDBusConnection::callWithCallback
               (QDBusMessage *param_1,QObject *param_2,char *param_3,int param_4)

{
  callWithCallback(param_1,param_2,param_3,(char *)param_4,0);
  return;
}

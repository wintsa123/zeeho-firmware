// 功能：通过过程链接表转发对 QDBusConnection::connect 的调用。
// 名称：connect
// 地址：0x1294c
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDBusConnection::connect
               (QString *param_1,QString *param_2,QString *param_3,QString *param_4,QObject *param_5
               ,char *param_6)

{
  connect(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

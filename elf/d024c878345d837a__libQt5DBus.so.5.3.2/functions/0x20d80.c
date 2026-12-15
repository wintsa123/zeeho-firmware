// 功能：通过过程链接表转发对 QDBusAbstractInterface::callWithCallback 的调用。
// 名称：callWithCallback
// 地址：0x20d80
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QDBusAbstractInterface::callWithCallback
          (QDBusAbstractInterface *this,QString *param_1,QList *param_2,QObject *param_3,
          char *param_4,char *param_5)

{
  callWithCallback(this,param_1,param_2,param_3,param_4,param_5);
  return;
}

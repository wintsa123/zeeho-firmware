// 功能：将调用转交给 callWithCallback。
// 名称：callWithCallback
// 地址：0x2e040
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::callWithCallback(QString const&, QList<QVariant> const&, QObject*, char
   const*) */

void __thiscall
QDBusAbstractInterface::callWithCallback
          (QDBusAbstractInterface *this,QString *param_1,QList *param_2,QObject *param_3,
          char *param_4)

{
  callWithCallback(this,param_1,param_2,param_3,param_4,(char *)0x0);
  return;
}

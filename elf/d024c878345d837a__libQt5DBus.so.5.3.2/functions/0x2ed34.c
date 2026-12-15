// 功能：实现 call：处理相关业务逻辑；调用 QDBusAbstractInterface::call，返回处理结果。
// 名称：call
// 地址：0x2ed34
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::call(QString const&, QVariant const&, QVariant const&, QVariant const&,
   QVariant const&, QVariant const&, QVariant const&, QVariant const&, QVariant const&) */

QString * QDBusAbstractInterface::call
                    (QString *param_1,QVariant *param_2,QVariant *param_3,QVariant *param_4,
                    QVariant *param_5,QVariant *param_6,QVariant *param_7,QVariant *param_8,
                    QVariant *param_9)

{
  call(param_1,param_2,3,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}

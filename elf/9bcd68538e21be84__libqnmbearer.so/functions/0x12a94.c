// 功能：通过过程链接表转发对 QDBusAbstractInterface::call 的调用。
// 名称：call
// 地址：0x12a94
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDBusAbstractInterface::call
               (QString *param_1,QVariant *param_2,QVariant *param_3,QVariant *param_4,
               QVariant *param_5,QVariant *param_6,QVariant *param_7,QVariant *param_8,
               QVariant *param_9)

{
  call(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}

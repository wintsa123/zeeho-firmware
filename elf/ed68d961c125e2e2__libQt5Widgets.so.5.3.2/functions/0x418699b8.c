// 功能：通过过程链接表转发对 QMetaObject::disconnect 的调用。
// 名称：disconnect
// 地址：0x418699b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMetaObject::disconnect(QObject *param_1,int param_2,QObject *param_3,int param_4)

{
  disconnect(param_1,param_2,param_3,param_4);
  return;
}

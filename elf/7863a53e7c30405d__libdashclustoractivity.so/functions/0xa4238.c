// 功能：通过过程链接表转发对 QObject::disconnectImpl 的调用。
// 名称：disconnectImpl
// 地址：0xa4238
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QObject::disconnectImpl
               (QObject *param_1,void **param_2,QObject *param_3,void **param_4,QMetaObject *param_5
               )

{
  disconnectImpl(param_1,param_2,param_3,param_4,param_5);
  return;
}

// 功能：通过过程链接表转发对 QMetaType::registerConverterFunction 的调用。
// 名称：registerConverterFunction
// 地址：0xa44f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMetaType::registerConverterFunction
               (AbstractConverterFunction *param_1,int param_2,int param_3)

{
  registerConverterFunction(param_1,param_2,param_3);
  return;
}

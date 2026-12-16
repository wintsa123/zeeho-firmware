// 功能：通过过程链接表转发对 QMetaType::registerStreamOperators 的调用。
// 名称：registerStreamOperators
// 地址：0x41acb694
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMetaType::registerStreamOperators
               (int param_1,_func_void_QDataStream_ptr_void_ptr *param_2,
               _func_void_QDataStream_ptr_void_ptr *param_3)

{
  registerStreamOperators(param_1,param_2,param_3);
  return;
}

// 功能：将调用转交给 std::__cxx11::string::_M_dispose，不传入参数。
// 名称：Destruct
// 地址：0x56580
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Destruct(void *param_1)

{
  std::__cxx11::string::_M_dispose();
  return;
}

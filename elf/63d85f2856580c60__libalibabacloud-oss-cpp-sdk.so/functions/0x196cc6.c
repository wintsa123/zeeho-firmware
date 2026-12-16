// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x196cc6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::iostream >::shared_ptr(decltype(nullptr)) */

_func_decltype_nullptr * std::shared_ptr<std::iostream>::shared_ptr(_func_decltype_nullptr *param_1)

{
  shared_ptr((shared_ptr<std::iostream> *)param_1);
  return param_1;
}

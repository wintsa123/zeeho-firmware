// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::External::tinyxml2::XMLDocument*&>
// 地址：0x3b5d42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::External::tinyxml2::XMLDocument*&>::type&&
   std::move<Aws::External::tinyxml2::XMLDocument*&>(Aws::External::tinyxml2::XMLDocument*&) */

type * std::move<Aws::External::tinyxml2::XMLDocument*&>(XMLDocument **param_1)

{
  return (type *)param_1;
}

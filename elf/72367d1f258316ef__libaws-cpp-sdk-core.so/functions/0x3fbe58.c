// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::future<void>&>
// 地址：0x3fbe58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::future<void>&>::type&&
   std::move<std::future<void>&>(std::future<void>&) */

type * std::move<std::future<void>&>(future *param_1)

{
  return (type *)param_1;
}

// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__weak_count<(__gnu_cxx::_Lock_policy)2>&>
// 地址：0x17e4a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__weak_count<(__gnu_cxx::_Lock_policy)2>&>::type&&
   std::move<std::__weak_count<(__gnu_cxx::_Lock_policy)2>&>(std::__weak_count<(__gnu_cxx::_Lock_policy)2>&)
    */

type * std::move<std::__weak_count<(__gnu_cxx::_Lock_policy)2>&>(__weak_count *param_1)

{
  return (type *)param_1;
}

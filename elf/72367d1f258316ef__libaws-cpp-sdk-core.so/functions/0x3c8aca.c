// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::Logging::CRTLogSystemInterface*&>
// 地址：0x3c8aca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::Logging::CRTLogSystemInterface*&>::type&&
   std::move<Aws::Utils::Logging::CRTLogSystemInterface*&>(Aws::Utils::Logging::CRTLogSystemInterface*&)
    */

type * std::move<Aws::Utils::Logging::CRTLogSystemInterface*&>(CRTLogSystemInterface **param_1)

{
  return (type *)param_1;
}

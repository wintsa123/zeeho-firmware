// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::Logging::LogSystemInterface*&>
// 地址：0x3c8a24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::Logging::LogSystemInterface*&>::type&&
   std::move<Aws::Utils::Logging::LogSystemInterface*&>(Aws::Utils::Logging::LogSystemInterface*&)
    */

type * std::move<Aws::Utils::Logging::LogSystemInterface*&>(LogSystemInterface **param_1)

{
  return (type *)param_1;
}

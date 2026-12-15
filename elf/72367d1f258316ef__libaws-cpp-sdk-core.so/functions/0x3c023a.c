// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>&>
// 地址：0x3c023a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>&>::type&&
   std::move<std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>&>(std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>&)
    */

type * std::move<std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}

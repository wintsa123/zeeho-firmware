// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Crt::Io::ChannelHandler*&>
// 地址：0x401f76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Crt::Io::ChannelHandler*&>::type&&
   std::move<Aws::Crt::Io::ChannelHandler*&>(Aws::Crt::Io::ChannelHandler*&) */

type * std::move<Aws::Crt::Io::ChannelHandler*&>(ChannelHandler **param_1)

{
  return (type *)param_1;
}

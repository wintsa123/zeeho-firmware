// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::function<void(Aws::Crt::Io::TaskStatus)>&>
// 地址：0x401d42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::function<void (Aws::Crt::Io::TaskStatus)>&>::type&&
   std::move<std::function<void (Aws::Crt::Io::TaskStatus)>&>(std::function<void
   (Aws::Crt::Io::TaskStatus)>&) */

type * std::move<std::function<void(Aws::Crt::Io::TaskStatus)>&>(function *param_1)

{
  return (type *)param_1;
}

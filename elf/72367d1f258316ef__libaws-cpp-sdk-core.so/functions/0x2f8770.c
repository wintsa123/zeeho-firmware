// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<Aws::Crt::Io::InputStream>
// 地址：0x2f8770
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<Aws::Crt::Io::InputStream>(shared_ptr *param_1,shared_ptr *param_2)

{
  swap<Aws::Crt::Io::InputStream>(param_1,param_2);
  return;
}

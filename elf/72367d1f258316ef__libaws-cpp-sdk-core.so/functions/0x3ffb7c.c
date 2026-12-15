// 功能：交换两个值。
// 名称：swap<Aws::Crt::Io::InputStream>
// 地址：0x3ffb7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::swap<Aws::Crt::Io::InputStream>(std::shared_ptr<Aws::Crt::Io::InputStream>&,
   std::shared_ptr<Aws::Crt::Io::InputStream>&) */

void std::swap<Aws::Crt::Io::InputStream>(shared_ptr *param_1,shared_ptr *param_2)

{
  __shared_ptr<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2>::swap
            ((__shared_ptr<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2> *)param_1,
             (__shared_ptr *)param_2);
  return;
}

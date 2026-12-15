// 功能：原样返回传入的 param_1。
// 名称：_S_get
// 地址：0x3f9a2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,
   false>::_S_get(std::_Sp_ebo_helper<0,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>, false>&) */

_Sp_ebo_helper *
std::_Sp_ebo_helper<0,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,false>::_S_get
          (_Sp_ebo_helper *param_1)

{
  return param_1;
}

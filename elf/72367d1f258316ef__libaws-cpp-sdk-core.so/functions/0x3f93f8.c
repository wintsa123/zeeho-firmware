// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3f93f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,
   false>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,false> * __thiscall
std::_Sp_ebo_helper<0,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,false>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,false>
                *this)

{
  Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>::~StlAllocator
            ((StlAllocator<Aws::Crt::Http::UnmanagedConnection> *)this);
  return this;
}

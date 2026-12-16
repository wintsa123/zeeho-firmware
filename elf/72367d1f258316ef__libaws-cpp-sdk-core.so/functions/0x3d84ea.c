// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3d84ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Crt::Auth::Credentials>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Crt::Auth::Credentials>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Crt::Auth::Credentials>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<Aws::Crt::Auth::Credentials>,true> *this)

{
  allocator<Aws::Crt::Auth::Credentials>::~allocator((allocator<Aws::Crt::Auth::Credentials> *)this)
  ;
  return this;
}

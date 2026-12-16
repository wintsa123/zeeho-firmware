// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x31817c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,true>
                *this)

{
  allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::~allocator
            ((allocator<Aws::Utils::Logging::DefaultCRTLogSystem> *)this);
  return this;
}

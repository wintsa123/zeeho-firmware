// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x35ceec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<DefaultCRC32CFactory>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<DefaultCRC32CFactory>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<DefaultCRC32CFactory>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<DefaultCRC32CFactory>,true> *this)

{
  allocator<DefaultCRC32CFactory>::~allocator((allocator<DefaultCRC32CFactory> *)this);
  return this;
}

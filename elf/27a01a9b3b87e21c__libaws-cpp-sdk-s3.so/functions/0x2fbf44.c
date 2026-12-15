// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x2fbf44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<std::mutex>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<std::mutex>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<std::mutex>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<std::mutex>,true> *this)

{
  allocator<std::mutex>::~allocator((allocator<std::mutex> *)this);
  return this;
}

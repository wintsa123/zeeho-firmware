// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x35d6bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<DefaultAES_CTRFactory>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<DefaultAES_CTRFactory>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<DefaultAES_CTRFactory>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<DefaultAES_CTRFactory>,true> *this)

{
  allocator<DefaultAES_CTRFactory>::~allocator((allocator<DefaultAES_CTRFactory> *)this);
  return this;
}

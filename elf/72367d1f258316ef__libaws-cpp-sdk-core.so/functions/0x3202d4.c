// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3202d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Http::DefaultHttpClientFactory>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Http::DefaultHttpClientFactory>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Http::DefaultHttpClientFactory>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<Aws::Http::DefaultHttpClientFactory>,true> *this)

{
  allocator<Aws::Http::DefaultHttpClientFactory>::~allocator
            ((allocator<Aws::Http::DefaultHttpClientFactory> *)this);
  return this;
}

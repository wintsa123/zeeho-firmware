// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3343c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Client::DefaultRetryStrategy>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Client::DefaultRetryStrategy>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Client::DefaultRetryStrategy>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<Aws::Client::DefaultRetryStrategy>,true> *this)

{
  allocator<Aws::Client::DefaultRetryStrategy>::~allocator
            ((allocator<Aws::Client::DefaultRetryStrategy> *)this);
  return this;
}

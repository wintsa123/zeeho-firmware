// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x2e924e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<std::thread> >::_Tuple_impl() */

_Tuple_impl<1u,Aws::Deleter<std::thread>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<std::thread>>::_Tuple_impl
          (_Tuple_impl<1u,Aws::Deleter<std::thread>> *this)

{
  _Head_base<1u,Aws::Deleter<std::thread>,true>::_Head_base
            ((_Head_base<1u,Aws::Deleter<std::thread>,true> *)this);
  return this;
}

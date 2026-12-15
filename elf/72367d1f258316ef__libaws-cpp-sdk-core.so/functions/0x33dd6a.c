// 功能：构造 tuple 对象。
// 名称：tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>,true>
// 地址：0x33dd6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<unsigned char*, Aws::ArrayDeleter<unsigned char> >::tuple<unsigned char*,
   Aws::ArrayDeleter<unsigned char>, true>() */

tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>> * __thiscall
std::tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>>::
tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>,true>
          (tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>> *this)

{
  _Tuple_impl<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>::_Tuple_impl
            ((_Tuple_impl<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>> *)this);
  return this;
}

// 功能：构造 tuple 对象。
// 名称：tuple<char*,Aws::ArrayDeleter<char>,true>
// 地址：0x34b0ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<char*, Aws::ArrayDeleter<char> >::tuple<char*, Aws::ArrayDeleter<char>, true>() */

tuple<char*,Aws::ArrayDeleter<char>> * __thiscall
std::tuple<char*,Aws::ArrayDeleter<char>>::tuple<char*,Aws::ArrayDeleter<char>,true>
          (tuple<char*,Aws::ArrayDeleter<char>> *this)

{
  _Tuple_impl<0u,char*,Aws::ArrayDeleter<char>>::_Tuple_impl
            ((_Tuple_impl<0u,char*,Aws::ArrayDeleter<char>> *)this);
  return this;
}

// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x34b504
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, char*, Aws::ArrayDeleter<char> >::_Tuple_impl() */

_Tuple_impl<0u,char*,Aws::ArrayDeleter<char>> * __thiscall
std::_Tuple_impl<0u,char*,Aws::ArrayDeleter<char>>::_Tuple_impl
          (_Tuple_impl<0u,char*,Aws::ArrayDeleter<char>> *this)

{
  _Tuple_impl<1u,Aws::ArrayDeleter<char>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::ArrayDeleter<char>> *)this);
  _Head_base<0u,char*,false>::_Head_base((_Head_base<0u,char*,false> *)this);
  return this;
}

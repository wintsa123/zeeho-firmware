// 功能：构造 tuple 对象。
// 名称：tuple<bool*,std::default_delete<bool[]>,true>
// 地址：0x2357ba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::tuple<bool*, std::default_delete<bool []> >::tuple<bool*, std::default_delete<bool []>,
   true>() */

tuple<bool*,std::default_delete<bool[]>> * __thiscall
std::tuple<bool*,std::default_delete<bool[]>>::tuple<bool*,std::default_delete<bool[]>,true>
          (tuple<bool*,std::default_delete<bool[]>> *this)

{
  _Tuple_impl<0u,bool*,std::default_delete<bool[]>>::_Tuple_impl
            ((_Tuple_impl<0u,bool*,std::default_delete<bool[]>> *)this);
  return this;
}

// 功能：构造 tuple 对象。
// 名称：tuple<std::thread::_State*,std::default_delete<std::thread::_State>,true>
// 地址：0x2198ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::thread::_State*, std::default_delete<std::thread::_State>
   >::tuple<std::thread::_State*, std::default_delete<std::thread::_State>, true>() */

tuple<std::thread::_State*,std::default_delete<std::thread::_State>> * __thiscall
std::tuple<std::thread::_State*,std::default_delete<std::thread::_State>>::
tuple<std::thread::_State*,std::default_delete<std::thread::_State>,true>
          (tuple<std::thread::_State*,std::default_delete<std::thread::_State>> *this)

{
  _Tuple_impl<0u,std::thread::_State*,std::default_delete<std::thread::_State>>::_Tuple_impl
            ((_Tuple_impl<0u,std::thread::_State*,std::default_delete<std::thread::_State>> *)this);
  return this;
}

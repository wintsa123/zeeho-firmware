// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x36acdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::ArrayDeleter<Aws::Utils::Json::JsonView> >::_Tuple_impl() */

_Tuple_impl<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>> * __thiscall
std::_Tuple_impl<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::_Tuple_impl
          (_Tuple_impl<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>> *this)

{
  _Head_base<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,true>::_Head_base
            ((_Head_base<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,true> *)this);
  return this;
}

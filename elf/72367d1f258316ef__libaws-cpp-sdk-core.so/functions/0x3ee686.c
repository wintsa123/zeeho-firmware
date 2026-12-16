// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x3ee686
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
_Vector_impl::_Vector_impl(_Vector_impl *this)

{
  Aws::Crt::StlAllocator<aws_credentials_provider*>::StlAllocator
            ((StlAllocator<aws_credentials_provider*> *)this);
  _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
  _Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)(this + 4));
  return this;
}

// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x3afd58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> > >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
::_Vector_impl::_Vector_impl(_Vector_impl *this)

{
  allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>::allocator
            ((allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>> *)this);
  _Vector_base<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::_Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}

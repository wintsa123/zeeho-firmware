// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x2fff44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Client::S3ErrorMarshaller,
   std::allocator<Aws::Client::S3ErrorMarshaller>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<Aws::Client::S3ErrorMarshaller>)
    */

_Sp_counted_ptr_inplace<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  S3ErrorMarshaller *pSVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00345948;
  allocator<Aws::Client::S3ErrorMarshaller>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Client::S3ErrorMarshaller>::~allocator
            ((allocator<Aws::Client::S3ErrorMarshaller> *)aaStack_14);
  pSVar1 = (S3ErrorMarshaller *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Client::S3ErrorMarshaller>>::
  construct<Aws::Client::S3ErrorMarshaller>(param_2,pSVar1);
  return this;
}

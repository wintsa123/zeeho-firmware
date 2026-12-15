// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<char_const*>
// 地址：0x33466c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,
   std::allocator<Aws::Internal::EC2MetadataClient>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<char
   const*>(std::allocator<Aws::Internal::EC2MetadataClient>, char const*&&) */

_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<char_const*>
          (_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  EC2MetadataClient *pEVar1;
  char **ppcVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065d384;
  allocator<Aws::Internal::EC2MetadataClient>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Internal::EC2MetadataClient>::~allocator
            ((allocator<Aws::Internal::EC2MetadataClient> *)aaStack_14);
  pEVar1 = (EC2MetadataClient *)_M_ptr(this);
  ppcVar2 = forward<char_const*>(param_3);
  allocator_traits<std::allocator<Aws::Internal::EC2MetadataClient>>::
  construct<Aws::Internal::EC2MetadataClient,char_const*>(param_2,pEVar1,ppcVar2);
  return this;
}

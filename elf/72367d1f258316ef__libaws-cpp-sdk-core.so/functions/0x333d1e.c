// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
// 地址：0x333d1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Internal::EC2MetadataClient,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Internal::EC2MetadataClient>, char
   const*>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Internal::EC2MetadataClient> >, char
   const*&&) */

__shared_ptr<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
          (__shared_ptr<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  char **ppcVar1;

  *(undefined4 *)this = 0;
  ppcVar1 = forward<char_const*>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,ppcVar1);
  _M_enable_shared_from_this_with<Aws::Internal::EC2MetadataClient,Aws::Internal::EC2MetadataClient>
            ((EC2MetadataClient *)this);
  return this;
}

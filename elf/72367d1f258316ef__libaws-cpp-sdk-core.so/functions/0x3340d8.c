// 功能：构造 __shared_count 对象。
// 名称：__shared_count<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
// 地址：0x3340d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<Aws::Internal::EC2MetadataClient,
   std::allocator<Aws::Internal::EC2MetadataClient>, char
   const*>(Aws::Internal::EC2MetadataClient*&,
   std::_Sp_alloc_shared_tag<std::allocator<Aws::Internal::EC2MetadataClient> >, char const*&&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4)

{
  char **ppcVar1;
  _Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;
  undefined4 uVar3;
  allocator aaStack_30 [8];
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  _Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>
  *local_20;
  void *local_1c;

  allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<Aws::Internal::EC2MetadataClient>(aaStack_28);
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_30);
  local_1c = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aaStack_30);
  allocator<Aws::Internal::EC2MetadataClient>::allocator(aaStack_24);
  ppcVar1 = forward<char_const*>(param_4);
  p_Var2 = operator_new(0xc0,local_1c);
  _Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<char_const*>(p_Var2,aaStack_24,ppcVar1);
  local_20 = p_Var2;
  allocator<Aws::Internal::EC2MetadataClient>::~allocator
            ((allocator<Aws::Internal::EC2MetadataClient> *)aaStack_24);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>>>
               *)aaStack_30,(_func_decltype_nullptr *)0x0);
  *(_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>
    **)this = local_20;
  uVar3 = _Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr(local_20);
  *param_1 = uVar3;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aaStack_30);
  allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_28);
  return this;
}

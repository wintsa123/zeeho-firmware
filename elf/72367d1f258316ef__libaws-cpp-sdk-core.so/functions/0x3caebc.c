// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Internal::ECSCredentialsClient>,char_const*,char_const(&)[14],char_const*>
// 地址：0x3caebc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Internal::ECSCredentialsClient,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Internal::ECSCredentialsClient>,
   char const*, char const (&) [14], char
   const*>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Internal::ECSCredentialsClient> >, char
   const*&&, char const (&) [14], char const*&&) */

__shared_ptr<Aws::Internal::ECSCredentialsClient,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Internal::ECSCredentialsClient,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Internal::ECSCredentialsClient>,char_const*,char_const(&)[14],char_const*>
          (__shared_ptr<Aws::Internal::ECSCredentialsClient,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3,_func_forward_type_ptr_conflict1 **param_4,type *param_5)

{
  char cVar1;
  char **ppcVar2;
  char **ppcVar3;

  *(undefined4 *)this = 0;
  ppcVar2 = forward<char_const*>(param_3);
  cVar1 = ::const(param_4);
  ppcVar3 = forward<char_const*>(param_5);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,char_const*,char_const(&)[14],char_const*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,ppcVar2,
             (int)cVar1,ppcVar3);
  _M_enable_shared_from_this_with<Aws::Internal::ECSCredentialsClient,Aws::Internal::ECSCredentialsClient>
            ((ECSCredentialsClient *)this);
  return this;
}

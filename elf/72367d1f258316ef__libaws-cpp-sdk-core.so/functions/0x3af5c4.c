// 功能：分配并构造 ECS 凭据客户端，将两个字符串指针和 14 字节数组字面量转发给构造函数。
// 名称：MakeShared<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
// 地址：0x3af5c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Internal::ECSCredentialsClient>
   Aws::MakeShared<Aws::Internal::ECSCredentialsClient, char const*, char const (&) [14], char
   const*>(char const*, char const*&&, char const (&) [14], char const*&&) */

Aws * __thiscall
Aws::MakeShared<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
          (Aws *this,char *param_1,char **param_2,char *param_3,char **param_4)

{
  char cVar1;
  char **ppcVar2;
  allocator<Aws::Internal::ECSCredentialsClient> aaStack_14 [4];

  std::allocator<Aws::Internal::ECSCredentialsClient>::allocator(aaStack_14);
  ppcVar2 = std::forward<char_const*>((type *)param_2);
  cVar1 = ::const((_func_forward_type_ptr_conflict1 **)param_3);
  std::forward<char_const*>((type *)param_4);
  std::
  allocate_shared<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,char_const*,char_const(&)[14],char_const*>
            ((allocator *)this,(char **)aaStack_14,(char *)ppcVar2,(char **)(int)cVar1);
  std::allocator<Aws::Internal::ECSCredentialsClient>::~allocator(aaStack_14);
  return this;
}

// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x3ee8e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::push_back(aws_credentials_provider*&&) */

void __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::push_back
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          ,aws_credentials_provider **param_1)

{
  type *ptVar1;

  ptVar1 = move<aws_credentials_provider*&>(param_1);
  emplace_back<aws_credentials_provider*>(this,(aws_credentials_provider **)ptVar1);
  return;
}

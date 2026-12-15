// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<aws_credentials_provider*,aws_credentials_provider*>
// 地址：0x2f5338
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::
     construct<aws_credentials_provider*,aws_credentials_provider*>
               (StlAllocator *param_1,aws_credentials_provider **param_2,
               aws_credentials_provider **param_3)

{
  construct<aws_credentials_provider*,aws_credentials_provider*>(param_1,param_2,param_3);
  return;
}

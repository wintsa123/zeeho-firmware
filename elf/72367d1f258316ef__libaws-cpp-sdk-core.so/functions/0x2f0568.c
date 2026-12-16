// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x2f0568
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::push_back
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          ,aws_credentials_provider **param_1)

{
  push_back(this,param_1);
  return;
}

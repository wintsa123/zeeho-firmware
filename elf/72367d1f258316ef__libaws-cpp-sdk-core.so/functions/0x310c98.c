// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<aws_credentials_provider*,aws_credentials_provider*>
// 地址：0x310c98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<aws_credentials_provider*>::
construct<aws_credentials_provider*,aws_credentials_provider*>
          (new_allocator<aws_credentials_provider*> *this,aws_credentials_provider **param_1,
          aws_credentials_provider **param_2)

{
  construct<aws_credentials_provider*,aws_credentials_provider*>(this,param_1,param_2);
  return;
}

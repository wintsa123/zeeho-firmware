// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Auth::InstanceProfileCredentialsProvider>
// 地址：0x301844
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Auth::InstanceProfileCredentialsProvider>(char *param_1)

{
  MakeShared<Aws::Auth::InstanceProfileCredentialsProvider>(param_1);
  return;
}

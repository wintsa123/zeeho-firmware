// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<DefaultSecureRandFactory>
// 地址：0x2f8128
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<DefaultSecureRandFactory>(char *param_1)

{
  MakeShared<DefaultSecureRandFactory>(param_1);
  return;
}

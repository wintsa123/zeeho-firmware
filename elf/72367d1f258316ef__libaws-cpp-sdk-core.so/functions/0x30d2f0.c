// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<DefaultAES_CBCFactory>
// 地址：0x30d2f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<DefaultAES_CBCFactory>(char *param_1)

{
  MakeShared<DefaultAES_CBCFactory>(param_1);
  return;
}

// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<DefaultAES_CTRFactory>
// 地址：0x30f138
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<DefaultAES_CTRFactory>(char *param_1)

{
  MakeShared<DefaultAES_CTRFactory>(param_1);
  return;
}

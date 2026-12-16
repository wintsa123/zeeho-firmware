// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<DefaultCRC32Factory>
// 地址：0x2fc610
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<DefaultCRC32Factory>(char *param_1)

{
  MakeShared<DefaultCRC32Factory>(param_1);
  return;
}

// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Utils::Threading::DefaultExecutor>
// 地址：0x30bf58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Utils::Threading::DefaultExecutor>(char *param_1)

{
  MakeShared<Aws::Utils::Threading::DefaultExecutor>(param_1);
  return;
}

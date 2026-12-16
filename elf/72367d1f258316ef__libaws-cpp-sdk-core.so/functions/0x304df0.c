// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Client::DefaultRetryQuotaContainer>
// 地址：0x304df0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Client::DefaultRetryQuotaContainer>(char *param_1)

{
  MakeShared<Aws::Client::DefaultRetryQuotaContainer>(param_1);
  return;
}

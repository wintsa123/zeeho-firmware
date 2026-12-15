// 功能：通过过程链接表转发对 testing::internal::SetInjectableArgvs 的调用。
// 名称：SetInjectableArgvs
// 地址：0x99200
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::SetInjectableArgvs(vector *param_1)

{
  SetInjectableArgvs(param_1);
  return;
}

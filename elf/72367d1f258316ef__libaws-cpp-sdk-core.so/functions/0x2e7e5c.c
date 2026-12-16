// 功能：通过过程链接表转发对 Aws::MakeUnique 的调用。
// 名称：MakeUnique<smithy::components::tracing::NoopUpDownCounter>
// 地址：0x2e7e5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::MakeUnique<smithy::components::tracing::NoopUpDownCounter>(Aws *this,char *param_1)

{
  MakeUnique<smithy::components::tracing::NoopUpDownCounter>(this,param_1);
  return;
}

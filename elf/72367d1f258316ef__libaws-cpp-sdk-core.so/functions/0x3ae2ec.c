// 功能：分配 NoopGaugeHandle 并封装为带 Aws::Deleter 的自定义 unique_ptr 返回。
// 名称：MakeUnique<smithy::components::tracing::NoopGaugeHandle>
// 地址：0x3ae2ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopGaugeHandle,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle> >
   Aws::MakeUnique<smithy::components::tracing::NoopGaugeHandle>(char const*) */

Aws * __thiscall
Aws::MakeUnique<smithy::components::tracing::NoopGaugeHandle>(Aws *this,char *param_1)

{
  NoopGaugeHandle *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopGaugeHandle>(param_1);
  std::
  unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
  ::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
            ((unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
              *)this,pNVar1);
  return this;
}

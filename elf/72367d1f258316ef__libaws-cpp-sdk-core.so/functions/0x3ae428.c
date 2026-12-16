// 功能：分配 NoopMonotonicCounter 并封装为带 Aws::Deleter 的自定义 unique_ptr 返回。
// 名称：MakeUnique<smithy::components::tracing::NoopMonotonicCounter>
// 地址：0x3ae428
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopMonotonicCounter,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter> >
   Aws::MakeUnique<smithy::components::tracing::NoopMonotonicCounter>(char const*) */

Aws * __thiscall
Aws::MakeUnique<smithy::components::tracing::NoopMonotonicCounter>(Aws *this,char *param_1)

{
  NoopMonotonicCounter *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopMonotonicCounter>(param_1);
  std::
  unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
  ::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,void>
            ((unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
              *)this,pNVar1);
  return this;
}

// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<smithy::components::tracing::NoopHistogram>,void>
// 地址：0x3b8094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopHistogram,
   Aws::Deleter<smithy::components::tracing::NoopHistogram>
   >::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopHistogram>,
   void>(smithy::components::tracing::NoopHistogram*) */

unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopHistogram>,void>
          (unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
           *this,NoopHistogram *param_1)

{
  __uniq_ptr_impl<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
                     *)this,param_1);
  return this;
}

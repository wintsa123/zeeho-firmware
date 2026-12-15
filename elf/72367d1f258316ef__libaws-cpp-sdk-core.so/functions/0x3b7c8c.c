// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,void>
// 地址：0x3b7c8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopUpDownCounter,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>
   >::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,
   void>(smithy::components::tracing::NoopUpDownCounter*) */

unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,void>
          (unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
           *this,NoopUpDownCounter *param_1)

{
  __uniq_ptr_impl<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
                     *)this,param_1);
  return this;
}

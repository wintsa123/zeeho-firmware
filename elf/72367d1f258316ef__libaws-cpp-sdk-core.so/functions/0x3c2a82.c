// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x3c2a82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::NoopMeterProvider,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider>
   >::__uniq_ptr_impl(smithy::components::tracing::NoopMeterProvider*) */

__uniq_ptr_impl<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
* __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
::__uniq_ptr_impl(__uniq_ptr_impl<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
                  *this,NoopMeterProvider *param_1)

{
  undefined4 *puVar1;

  tuple<smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
  ::
  tuple<smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,true>
            ((tuple<smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}

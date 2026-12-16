// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x3c2346
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::NoopUpDownCounter,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>
   >::__uniq_ptr_impl(smithy::components::tracing::NoopUpDownCounter*) */

__uniq_ptr_impl<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
* __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
::__uniq_ptr_impl(__uniq_ptr_impl<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
                  *this,NoopUpDownCounter *param_1)

{
  undefined4 *puVar1;

  tuple<smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
  ::
  tuple<smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,true>
            ((tuple<smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}

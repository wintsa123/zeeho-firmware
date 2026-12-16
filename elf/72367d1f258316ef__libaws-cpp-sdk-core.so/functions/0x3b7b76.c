// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
// 地址：0x3b7b76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::GaugeHandle,
   Aws::Deleter<smithy::components::tracing::GaugeHandle>
   >::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>
   >(smithy::components::tracing::GaugeHandle*,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>&&) */

__uniq_ptr_impl<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
* __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
          (__uniq_ptr_impl<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
           *this,GaugeHandle *param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  GaugeHandle *local_18;
  __uniq_ptr_impl<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>((type *)param_2);
  tuple<smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
  ::
  tuple<smithy::components::tracing::GaugeHandle*&,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,true>
            ((tuple<smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
              *)this,&local_18,pDVar1);
  return local_14;
}

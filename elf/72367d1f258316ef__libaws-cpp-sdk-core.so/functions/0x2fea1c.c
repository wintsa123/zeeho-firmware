// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
// 地址：0x2fea1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
          (__uniq_ptr_impl<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
           *this,GaugeHandle *param_1,Deleter *param_2)

{
  __uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>(this,param_1,param_2);
  return;
}

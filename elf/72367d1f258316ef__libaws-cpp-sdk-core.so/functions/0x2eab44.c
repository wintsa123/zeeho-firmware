// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
// 地址：0x2eab44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>,true>::
_Head_base<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>,true> *this,
          Deleter *param_1)

{
  _Head_base<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>(this,param_1);
  return;
}

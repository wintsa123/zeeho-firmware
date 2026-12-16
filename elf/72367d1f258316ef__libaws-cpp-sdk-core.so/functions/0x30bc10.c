// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
// 地址：0x30bc10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::MonotonicCounter>,true>::
_Head_base<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::MonotonicCounter>,true> *this,
          Deleter *param_1)

{
  _Head_base<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>(this,param_1);
  return;
}

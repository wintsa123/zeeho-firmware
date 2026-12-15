// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b7b20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>::TEMPNAMEPLACEHOLDERVALUE(smithy::components::tracing::NoopGaugeHandle*)
   const */

void __thiscall
Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>::operator()
          (Deleter<smithy::components::tracing::NoopGaugeHandle> *this,NoopGaugeHandle *param_1)

{
  Delete<smithy::components::tracing::NoopGaugeHandle>(param_1);
  return;
}

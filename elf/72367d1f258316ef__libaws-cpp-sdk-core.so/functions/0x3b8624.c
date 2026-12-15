// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b8624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::NoopMeterProvider>::TEMPNAMEPLACEHOLDERVALUE(smithy::components::tracing::NoopMeterProvider*)
   const */

void __thiscall
Aws::Deleter<smithy::components::tracing::NoopMeterProvider>::operator()
          (Deleter<smithy::components::tracing::NoopMeterProvider> *this,NoopMeterProvider *param_1)

{
  Delete<smithy::components::tracing::NoopMeterProvider>(param_1);
  return;
}

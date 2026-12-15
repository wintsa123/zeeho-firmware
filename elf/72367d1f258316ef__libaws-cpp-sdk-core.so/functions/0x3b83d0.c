// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b83d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::NoopTracer>::TEMPNAMEPLACEHOLDERVALUE(smithy::components::tracing::NoopTracer*)
   const */

void __thiscall
Aws::Deleter<smithy::components::tracing::NoopTracer>::operator()
          (Deleter<smithy::components::tracing::NoopTracer> *this,NoopTracer *param_1)

{
  Delete<smithy::components::tracing::NoopTracer>(param_1);
  return;
}

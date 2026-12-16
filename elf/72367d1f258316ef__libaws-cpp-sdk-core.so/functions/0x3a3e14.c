// 功能：创建并返回空的 Noop Counter 对象（无实际操作）。
// 名称：CreateCounter
// 地址：0x3a3e14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMeter::CreateCounter(std::__cxx11::string, std::__cxx11::string,
   std::__cxx11::string) const */

unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
* smithy::components::tracing::NoopMeter::CreateCounter
            (unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
             *param_1)

{
  Aws aAStack_c [4];

  Aws::MakeUnique<smithy::components::tracing::NoopMonotonicCounter>(aAStack_c,"NO_OP");
  std::
  unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
  ::
  unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,void>
            (param_1,(unique_ptr *)aAStack_c);
  std::
  unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                 *)aAStack_c);
  return param_1;
}

// 功能：创建并返回空的 Noop UpDownCounter 对象（无实际操作）。
// 名称：CreateUpDownCounter
// 地址：0x3a3dd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMeter::CreateUpDownCounter(std::__cxx11::string,
   std::__cxx11::string, std::__cxx11::string) const */

unique_ptr<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
* smithy::components::tracing::NoopMeter::CreateUpDownCounter
            (unique_ptr<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
             *param_1)

{
  Aws aAStack_c [4];

  Aws::MakeUnique<smithy::components::tracing::NoopUpDownCounter>(aAStack_c,"NO_OP");
  std::
  unique_ptr<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
  ::
  unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,void>
            (param_1,(unique_ptr *)aAStack_c);
  std::
  unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
                 *)aAStack_c);
  return param_1;
}

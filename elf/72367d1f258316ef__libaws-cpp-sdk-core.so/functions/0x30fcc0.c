// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,void>
// 地址：0x30fcc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
::
unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,void>
          (unique_ptr<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
           *this,unique_ptr *param_1)

{
  unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,void>
            (this,param_1);
  return;
}

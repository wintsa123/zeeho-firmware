// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>,void>
// 地址：0x2e94b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
::
unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>,void>
          (unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
           *this,unique_ptr *param_1)

{
  unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>,void>
            (this,param_1);
  return;
}

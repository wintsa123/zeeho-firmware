// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<smithy::components::tracing::Histogram*&,Aws::Deleter<smithy::components::tracing::NoopHistogram>,true>
// 地址：0x309080
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
tuple<smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
::
tuple<smithy::components::tracing::Histogram*&,Aws::Deleter<smithy::components::tracing::NoopHistogram>,true>
          (tuple<smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
           *this,Histogram **param_1,Deleter *param_2)

{
  tuple<smithy::components::tracing::Histogram*&,Aws::Deleter<smithy::components::tracing::NoopHistogram>,true>
            (this,param_1,param_2);
  return;
}

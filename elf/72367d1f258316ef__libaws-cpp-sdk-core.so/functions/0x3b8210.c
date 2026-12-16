// 功能：用标准分配器构造 NoopMeter 共享对象并返回 shared_ptr。
// 名称：allocate_shared<smithy::components::tracing::NoopMeter,std::allocator<smithy::components::tracing::NoopMeter>>
// 地址：0x3b8210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<smithy::components::tracing::NoopMeter>
   std::allocate_shared<smithy::components::tracing::NoopMeter,
   std::allocator<smithy::components::tracing::NoopMeter>>(std::allocator<smithy::components::tracing::NoopMeter>
   const&) */

allocator *
std::
allocate_shared<smithy::components::tracing::NoopMeter,std::allocator<smithy::components::tracing::NoopMeter>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<smithy::components::tracing::NoopMeter>::
  shared_ptr<std::allocator<smithy::components::tracing::NoopMeter>>
            ((shared_ptr<smithy::components::tracing::NoopMeter> *)param_1,in_r1);
  return param_1;
}

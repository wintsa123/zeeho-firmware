// 功能：释放 unique_ptr 对 NoopMeterProvider 的所有权，返回裸指针且不调用删除器。
// 名称：release
// 地址：0x3c2aaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopMeterProvider,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider> >::release() */

undefined4 __thiscall
std::
unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
::release(unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
          *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
           ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
                     *)this);
  *puVar2 = 0;
  return uVar1;
}

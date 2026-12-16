// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0x3b848c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopTracerProvider,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> >::get_deleter() */

undefined4 __thiscall
std::
unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
::get_deleter(unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
              *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
          ::_M_deleter((__uniq_ptr_impl<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
                        *)this);
  return uVar1;
}

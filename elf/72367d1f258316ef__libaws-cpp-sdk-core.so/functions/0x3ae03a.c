// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3ae03a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::TracerProvider,
   Aws::Deleter<smithy::components::tracing::TracerProvider> >::~unique_ptr() */

unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
::~unique_ptr(unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
              *this)

{
  TracerProvider **ppTVar1;
  Deleter<smithy::components::tracing::TracerProvider> *this_00;
  type *ptVar2;

  ppTVar1 = (TracerProvider **)
            __uniq_ptr_impl<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
            ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
                      *)this);
  if (*ppTVar1 != (TracerProvider *)0x0) {
    this_00 = (Deleter<smithy::components::tracing::TracerProvider> *)get_deleter(this);
    ptVar2 = move<smithy::components::tracing::TracerProvider*&>(ppTVar1);
    Aws::Deleter<smithy::components::tracing::TracerProvider>::operator()
              (this_00,*(TracerProvider **)ptVar2);
  }
  *ppTVar1 = (TracerProvider *)0x0;
  return this;
}

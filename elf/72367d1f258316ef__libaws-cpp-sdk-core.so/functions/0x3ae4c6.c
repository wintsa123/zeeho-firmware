// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3ae4c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::MonotonicCounter,
   Aws::Deleter<smithy::components::tracing::MonotonicCounter> >::~unique_ptr() */

unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
::~unique_ptr(unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
              *this)

{
  MonotonicCounter **ppMVar1;
  Deleter<smithy::components::tracing::MonotonicCounter> *this_00;
  type *ptVar2;

  ppMVar1 = (MonotonicCounter **)
            __uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
            ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
                      *)this);
  if (*ppMVar1 != (MonotonicCounter *)0x0) {
    this_00 = (Deleter<smithy::components::tracing::MonotonicCounter> *)get_deleter(this);
    ptVar2 = move<smithy::components::tracing::MonotonicCounter*&>(ppMVar1);
    Aws::Deleter<smithy::components::tracing::MonotonicCounter>::operator()
              (this_00,*(MonotonicCounter **)ptVar2);
  }
  *ppMVar1 = (MonotonicCounter *)0x0;
  return this;
}

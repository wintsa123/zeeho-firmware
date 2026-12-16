// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3ae44a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopMonotonicCounter,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter> >::~unique_ptr() */

unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
::~unique_ptr(unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
              *this)

{
  NoopMonotonicCounter **ppNVar1;
  Deleter<smithy::components::tracing::NoopMonotonicCounter> *this_00;
  type *ptVar2;

  ppNVar1 = (NoopMonotonicCounter **)
            __uniq_ptr_impl<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
            ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                      *)this);
  if (*ppNVar1 != (NoopMonotonicCounter *)0x0) {
    this_00 = (Deleter<smithy::components::tracing::NoopMonotonicCounter> *)get_deleter(this);
    ptVar2 = move<smithy::components::tracing::NoopMonotonicCounter*&>(ppNVar1);
    Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>::operator()
              (this_00,*(NoopMonotonicCounter **)ptVar2);
  }
  *ppNVar1 = (NoopMonotonicCounter *)0x0;
  return this;
}

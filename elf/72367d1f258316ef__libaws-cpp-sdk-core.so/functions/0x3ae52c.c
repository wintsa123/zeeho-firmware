// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3ae52c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopHistogram,
   Aws::Deleter<smithy::components::tracing::NoopHistogram> >::~unique_ptr() */

unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
::~unique_ptr(unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
              *this)

{
  NoopHistogram **ppNVar1;
  Deleter<smithy::components::tracing::NoopHistogram> *this_00;
  type *ptVar2;

  ppNVar1 = (NoopHistogram **)
            __uniq_ptr_impl<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
            ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
                      *)this);
  if (*ppNVar1 != (NoopHistogram *)0x0) {
    this_00 = (Deleter<smithy::components::tracing::NoopHistogram> *)get_deleter(this);
    ptVar2 = move<smithy::components::tracing::NoopHistogram*&>(ppNVar1);
    Aws::Deleter<smithy::components::tracing::NoopHistogram>::operator()
              (this_00,*(NoopHistogram **)ptVar2);
  }
  *ppNVar1 = (NoopHistogram *)0x0;
  return this;
}

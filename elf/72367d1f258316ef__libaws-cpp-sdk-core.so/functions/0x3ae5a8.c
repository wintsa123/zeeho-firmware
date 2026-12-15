// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3ae5a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::Histogram,
   Aws::Deleter<smithy::components::tracing::Histogram> >::~unique_ptr() */

unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
::~unique_ptr(unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
              *this)

{
  Histogram **ppHVar1;
  Deleter<smithy::components::tracing::Histogram> *this_00;
  type *ptVar2;

  ppHVar1 = (Histogram **)
            __uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
            ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                      *)this);
  if (*ppHVar1 != (Histogram *)0x0) {
    this_00 = (Deleter<smithy::components::tracing::Histogram> *)get_deleter(this);
    ptVar2 = move<smithy::components::tracing::Histogram*&>(ppHVar1);
    Aws::Deleter<smithy::components::tracing::Histogram>::operator()(this_00,*(Histogram **)ptVar2);
  }
  *ppHVar1 = (Histogram *)0x0;
  return this;
}

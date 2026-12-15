// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopHistogram>>
// 地址：0x3b8152
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::Histogram,
   Aws::Deleter<smithy::components::tracing::Histogram>
   >::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopHistogram>
   >(smithy::components::tracing::Histogram*,
   Aws::Deleter<smithy::components::tracing::NoopHistogram>&&) */

__uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
* __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopHistogram>>
          (__uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
           *this,Histogram *param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  Histogram *local_18;
  __uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopHistogram>>((type *)param_2);
  tuple<smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
  ::
  tuple<smithy::components::tracing::Histogram*&,Aws::Deleter<smithy::components::tracing::NoopHistogram>,true>
            ((tuple<smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
              *)this,&local_18,pDVar1);
  return local_14;
}

// 功能：取回 unique_ptr<NoopTracer,Aws::Deleter<...>> 的删除器对象。
// 名称：_M_deleter
// 地址：0x3c2882
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
::_M_deleter(__uniq_ptr_impl<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
                     ((tuple *)this);
  return ptVar1;
}

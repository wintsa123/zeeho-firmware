// 功能：实现 _M_deleter：处理相关业务逻辑；调用 Aws::Deleter<smithy::components::tracing::Histogram>>。
// 名称：_M_deleter
// 地址：0x2e0534
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::Histogram,
   Aws::Deleter<smithy::components::tracing::Histogram> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
::_M_deleter(__uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
                     ((tuple *)this);
  return ptVar1;
}

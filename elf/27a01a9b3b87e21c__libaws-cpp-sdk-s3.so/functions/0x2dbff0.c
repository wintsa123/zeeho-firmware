// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x2dbff0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::Histogram,
   Aws::Deleter<smithy::components::tracing::Histogram> >::get() const */

undefined4 __thiscall
std::
unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
::get(unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
      *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
          ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                    *)this);
  return uVar1;
}

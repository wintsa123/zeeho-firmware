// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
// 地址：0x3b7d4a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::UpDownCounter,
   Aws::Deleter<smithy::components::tracing::UpDownCounter>
   >::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>
   >(smithy::components::tracing::UpDownCounter*,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>&&) */

__uniq_ptr_impl<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
* __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
          (__uniq_ptr_impl<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
           *this,UpDownCounter *param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  UpDownCounter *local_18;
  __uniq_ptr_impl<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>((type *)param_2);
  tuple<smithy::components::tracing::UpDownCounter*,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
  ::
  tuple<smithy::components::tracing::UpDownCounter*&,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,true>
            ((tuple<smithy::components::tracing::UpDownCounter*,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
              *)this,&local_18,pDVar1);
  return local_14;
}

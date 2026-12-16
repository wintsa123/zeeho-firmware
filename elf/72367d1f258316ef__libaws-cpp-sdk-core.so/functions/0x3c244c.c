// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::UpDownCounter*&,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,true>
// 地址：0x3c244c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::UpDownCounter*,
   Aws::Deleter<smithy::components::tracing::UpDownCounter>
   >::tuple<smithy::components::tracing::UpDownCounter*&,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,
   true>(smithy::components::tracing::UpDownCounter*&,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>&&) */

tuple<smithy::components::tracing::UpDownCounter*,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
* __thiscall
std::
tuple<smithy::components::tracing::UpDownCounter*,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
::
tuple<smithy::components::tracing::UpDownCounter*&,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,true>
          (tuple<smithy::components::tracing::UpDownCounter*,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
           *this,UpDownCounter **param_1,Deleter *param_2)

{
  UpDownCounter **ppUVar1;
  Deleter *pDVar2;

  ppUVar1 = forward<smithy::components::tracing::UpDownCounter*&>((type *)param_1);
  pDVar2 = forward<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>((type *)param_2);
  _Tuple_impl<0u,smithy::components::tracing::UpDownCounter*,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
  ::
  _Tuple_impl<smithy::components::tracing::UpDownCounter*&,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,void>
            ((_Tuple_impl<0u,smithy::components::tracing::UpDownCounter*,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
              *)this,ppUVar1,pDVar2);
  return this;
}

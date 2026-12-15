// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
// 地址：0x3d5f98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<smithy::components::tracing::NoopTracerProvider*,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> > >::type const& std::get<0u,
   smithy::components::tracing::NoopTracerProvider*,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider>
   >(std::tuple<smithy::components::tracing::NoopTracerProvider*,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> > const&) */

type * std::
       get<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}

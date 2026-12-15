// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>&>
// 地址：0x3dbaf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>
   >::construct<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>, smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer>&>(std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>*, smithy::components::tracing::NoopTracer*&&,
   Aws::Deleter<smithy::components::tracing::NoopTracer>&) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
::
construct<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>&>
          (new_allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
           *this,_Sp_counted_deleter *param_1,NoopTracer **param_2,Deleter *param_3)

{
  NoopTracer **ppNVar1;
  _Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;
  NoopTracer *pNVar3;
  undefined1 local_14;

  ppNVar1 = std::forward<smithy::components::tracing::NoopTracer*>((type *)param_2);
  pNVar3 = *ppNVar1;
  std::forward<Aws::Deleter<smithy::components::tracing::NoopTracer>&>((type *)param_3);
  p_Var2 = operator_new(0x10,param_1);
  std::
  _Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_deleter(p_Var2,pNVar3,local_14);
  return;
}

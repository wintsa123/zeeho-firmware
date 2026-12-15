// 功能：构造 __shared_count 对象。
// 名称：__shared_count<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
// 地址：0x3d06e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer>
   >(std::unique_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer> >&&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,unique_ptr *param_1)

{
  int iVar1;
  Deleter *pDVar2;
  allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
  aaStack_14 [4];
  NoopTracer *local_10;
  _Sp_counted_deleter *local_c;

  *(undefined4 *)this = 0;
  iVar1 = unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
          ::get((unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
                 *)param_1);
  if (iVar1 != 0) {
    allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
    ::allocator(aaStack_14);
    local_c = (_Sp_counted_deleter *)
              allocator_traits<std::allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
              ::allocate((allocator *)aaStack_14,1);
    local_10 = (NoopTracer *)
               unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
               ::release((unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
                          *)param_1);
    pDVar2 = (Deleter *)
             unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
             ::get_deleter((unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
                            *)param_1);
    allocator_traits<std::allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
    ::
    construct<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>&>
              ((allocator *)aaStack_14,local_c,&local_10,pDVar2);
    *(_Sp_counted_deleter **)this = local_c;
    allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
    ::~allocator(aaStack_14);
  }
  return this;
}

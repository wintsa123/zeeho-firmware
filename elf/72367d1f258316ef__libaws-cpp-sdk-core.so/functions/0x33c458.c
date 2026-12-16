// 功能：为 _Sp_counted_ptr_inplace<DefaultMonitoringFactory> 分配 1 个控制块，并用 __allocated_ptr 做异常安全守卫后返回。
// 名称：__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Monitoring::DefaultMonitoringFactory,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,(__gnu_cxx::_Lock_policy)2>>>
// 地址：0x33c458
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Monitoring::DefaultMonitoringFactory,
   std::allocator<Aws::Monitoring::DefaultMonitoringFactory>, (__gnu_cxx::_Lock_policy)2> > >
   std::__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Monitoring::DefaultMonitoringFactory,
   std::allocator<Aws::Monitoring::DefaultMonitoringFactory>, (__gnu_cxx::_Lock_policy)2> >
   >(std::allocator<std::_Sp_counted_ptr_inplace<Aws::Monitoring::DefaultMonitoringFactory,
   std::allocator<Aws::Monitoring::DefaultMonitoringFactory>, (__gnu_cxx::_Lock_policy)2> >&) */

allocator *
std::
__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Monitoring::DefaultMonitoringFactory,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,(__gnu_cxx::_Lock_policy)2>>>
          (allocator *param_1)

{
  _Sp_counted_ptr_inplace *p_Var1;
  allocator *in_r1;

  p_Var1 = (_Sp_counted_ptr_inplace *)
           allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Monitoring::DefaultMonitoringFactory,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,(__gnu_cxx::_Lock_policy)2>>>
           ::allocate(in_r1,1);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Monitoring::DefaultMonitoringFactory,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,(__gnu_cxx::_Lock_policy)2>>>
  ::__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Monitoring::DefaultMonitoringFactory,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,(__gnu_cxx::_Lock_policy)2>>>
                     *)param_1,in_r1,p_Var1);
  return param_1;
}

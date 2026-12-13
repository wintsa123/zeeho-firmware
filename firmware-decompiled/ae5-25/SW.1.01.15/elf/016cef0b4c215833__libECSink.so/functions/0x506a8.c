// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x506a8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase> >
   >::deallocate(std::allocator<std::shared_ptr<OALServiceBase> >&,
   std::shared_ptr<OALServiceBase>*, unsigned int) */

void std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::deallocate
               (allocator *param_1,shared_ptr *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::deallocate
            ((shared_ptr *)param_1,(uint)param_2);
  return;
}

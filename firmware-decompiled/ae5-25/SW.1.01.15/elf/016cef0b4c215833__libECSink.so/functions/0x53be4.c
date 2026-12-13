// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x53be4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>*>
   >::deallocate(std::allocator<std::shared_ptr<OALWorkItem>*>&, std::shared_ptr<OALWorkItem>**,
   unsigned int) */

void std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>*>>::deallocate
               (allocator *param_1,shared_ptr **param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::deallocate
            ((shared_ptr **)param_1,(uint)param_2);
  return;
}

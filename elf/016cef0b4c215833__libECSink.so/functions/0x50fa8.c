// 功能：allocator_traits：分配元素存储空间。
// 名称：allocate
// 地址：0x50fa8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase> >
   >::allocate(std::allocator<std::shared_ptr<OALServiceBase> >&, unsigned int) */

undefined4
std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::allocate
          (allocator *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::allocate
                    ((uint)param_1,(void *)param_2);
  return uVar1;
}

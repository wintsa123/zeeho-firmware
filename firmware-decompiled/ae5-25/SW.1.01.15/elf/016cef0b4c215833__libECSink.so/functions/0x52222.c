// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<OALController>
// 地址：0x52222
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<OALController>
   >::destroy<OALController>(std::allocator<OALController>&, OALController*) */

void std::allocator_traits<std::allocator<OALController>>::destroy<OALController>
               (allocator *param_1,OALController *param_2)

{
  __gnu_cxx::new_allocator<OALController>::destroy<OALController>
            ((new_allocator<OALController> *)param_1,param_2);
  return;
}

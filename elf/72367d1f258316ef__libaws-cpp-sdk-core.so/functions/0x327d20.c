// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<void*>
// 地址：0x327d20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<void*> >::destroy<void*>(std::allocator<void*>&,
   void**) */

void std::allocator_traits<std::allocator<void*>>::destroy<void*>(allocator *param_1,void **param_2)

{
  __gnu_cxx::new_allocator<void*>::destroy<void*>((void **)param_1);
  return;
}

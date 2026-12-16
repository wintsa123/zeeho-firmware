// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::thread,std::thread>
// 地址：0x2183d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::thread> >::construct<std::thread,
   std::thread>(std::allocator<std::thread>&, std::thread*, std::thread&&) */

void std::allocator_traits<std::allocator<std::thread>>::construct<std::thread,std::thread>
               (allocator *param_1,thread *param_2,thread *param_3)

{
  thread *ptVar1;

  ptVar1 = forward<std::thread>((type *)param_3);
  __gnu_cxx::new_allocator<std::thread>::construct<std::thread,std::thread>
            ((new_allocator<std::thread> *)param_1,param_2,ptVar1);
  return;
}

// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::mutex>
// 地址：0x30da68
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::mutex>
   >::destroy<std::mutex>(std::allocator<std::mutex>&, std::mutex*) */

void std::allocator_traits<std::allocator<std::mutex>>::destroy<std::mutex>
               (allocator *param_1,mutex *param_2)

{
  __gnu_cxx::new_allocator<std::mutex>::destroy<std::mutex>((mutex *)param_1);
  return;
}

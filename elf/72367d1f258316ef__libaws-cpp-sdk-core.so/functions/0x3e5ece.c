// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::ofstream>
// 地址：0x3e5ece
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::ofstream > >::destroy<std::ofstream
   >(std::allocator<std::ofstream >&, std::ofstream*) */

void std::allocator_traits<std::allocator<std::ofstream>>::destroy<std::ofstream>
               (allocator *param_1,ofstream *param_2)

{
  __gnu_cxx::new_allocator<std::ofstream>::destroy<std::ofstream>
            ((new_allocator<std::ofstream> *)param_1,param_2);
  return;
}

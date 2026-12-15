// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::fstream>
// 地址：0x18703e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::fstream > >::destroy<std::fstream
   >(std::allocator<std::fstream >&, std::fstream*) */

void std::allocator_traits<std::allocator<std::fstream>>::destroy<std::fstream>
               (allocator *param_1,fstream *param_2)

{
  __gnu_cxx::new_allocator<std::fstream>::destroy<std::fstream>
            ((new_allocator<std::fstream> *)param_1,param_2);
  return;
}

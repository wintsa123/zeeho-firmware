// 功能：计算 vector<unsigned char> 的最大长度：取分配器 max_size 与元素数上限的较小值，用于容量检查。
// 名称：_S_max_size
// 地址：0x3eccfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, Aws::Crt::StlAllocator<unsigned char>
   >::_S_max_size(Aws::Crt::StlAllocator<unsigned char> const&) */

uint std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_S_max_size
               (StlAllocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x7fffffff;
  local_10[0] = allocator_traits<Aws::Crt::StlAllocator<unsigned_char>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}

// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x236b6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::size() const */

int __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::size
          (vector<unsigned_int,std::allocator<unsigned_int>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 2;
}

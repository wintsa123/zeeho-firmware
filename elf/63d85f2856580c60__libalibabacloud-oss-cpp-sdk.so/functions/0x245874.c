// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x245874
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<char, std::allocator<char> >::size() const */

int __thiscall std::vector<char,std::allocator<char>>::size(vector<char,std::allocator<char>> *this)

{
  return *(int *)(this + 4) - *(int *)this;
}

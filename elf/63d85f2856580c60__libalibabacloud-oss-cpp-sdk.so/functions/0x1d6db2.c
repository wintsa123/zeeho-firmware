// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x1d6db2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::size() const */

int __thiscall
std::vector<void*,std::allocator<void*>>::size(vector<void*,std::allocator<void*>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 2;
}

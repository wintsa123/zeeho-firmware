// 功能：vector：返回当前容量。
// 名称：capacity
// 地址：0x1d7380
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::capacity() const */

int __thiscall
std::vector<void*,std::allocator<void*>>::capacity(vector<void*,std::allocator<void*>> *this)

{
  return *(int *)(this + 8) - *(int *)this >> 2;
}

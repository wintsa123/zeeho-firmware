// 功能：vector：移除末尾元素。
// 名称：pop_back
// 地址：0x1d70cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::pop_back() */

void __thiscall
std::vector<void*,std::allocator<void*>>::pop_back(vector<void*,std::allocator<void*>> *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + -4;
  allocator_traits<std::allocator<void*>>::destroy<void*>((allocator *)this,*(void ***)(this + 4));
  return;
}

// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0x33af36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::operator[](unsigned int) const */

int __thiscall
std::vector<void*,std::allocator<void*>>::operator[]
          (vector<void*,std::allocator<void*>> *this,uint param_1)

{
  return param_1 * 4 + *(int *)this;
}

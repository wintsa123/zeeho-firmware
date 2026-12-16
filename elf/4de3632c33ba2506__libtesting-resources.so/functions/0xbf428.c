// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0xbf428
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::operator[](unsigned int) */

int __thiscall
std::vector<char*,std::allocator<char*>>::operator[]
          (vector<char*,std::allocator<char*>> *this,uint param_1)

{
  return param_1 * 4 + *(int *)this;
}

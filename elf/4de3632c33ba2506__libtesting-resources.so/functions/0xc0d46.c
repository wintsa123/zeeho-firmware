// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0xc0d46
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::operator[](unsigned int) const */

int __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::operator[]
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,uint param_1)

{
  return param_1 * 4 + *(int *)this;
}

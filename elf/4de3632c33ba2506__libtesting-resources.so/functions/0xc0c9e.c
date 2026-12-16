// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0xc0c9e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::vector<double, std::allocator<double> >, std::allocator<std::vector<double,
   std::allocator<double> > > >::operator[](unsigned int) */

int __thiscall
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::operator[](vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
             *this,uint param_1)

{
  return param_1 * 0xc + *(int *)this;
}

// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xd3e96
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<double, std::allocator<double> >::begin() const */

undefined4 __thiscall
std::vector<double,std::allocator<double>>::begin(vector<double,std::allocator<double>> *this)

{
  undefined4 local_10;
  double *local_c;

  local_c = *(double **)this;
  __gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>::
  __normal_iterator((__normal_iterator<double_const*,std::vector<double,std::allocator<double>>> *)
                    &local_10,&local_c);
  return local_10;
}

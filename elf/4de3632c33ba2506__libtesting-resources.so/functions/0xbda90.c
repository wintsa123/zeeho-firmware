// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xbda90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::vector() */

vector<int,std::allocator<int>> * __thiscall
std::vector<int,std::allocator<int>>::vector(vector<int,std::allocator<int>> *this)

{
  _Vector_base<int,std::allocator<int>>::_Vector_base((_Vector_base<int,std::allocator<int>> *)this)
  ;
  return this;
}

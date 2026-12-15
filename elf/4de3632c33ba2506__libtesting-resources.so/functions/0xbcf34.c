// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xbcf34
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::vector() */

vector<char*,std::allocator<char*>> * __thiscall
std::vector<char*,std::allocator<char*>>::vector(vector<char*,std::allocator<char*>> *this)

{
  _Vector_base<char*,std::allocator<char*>>::_Vector_base
            ((_Vector_base<char*,std::allocator<char*>> *)this);
  return this;
}

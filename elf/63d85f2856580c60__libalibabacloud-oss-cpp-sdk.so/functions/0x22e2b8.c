// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x22e2b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::vector() */

vector<unsigned_int,std::allocator<unsigned_int>> * __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
          (vector<unsigned_int,std::allocator<unsigned_int>> *this)

{
  _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_base
            ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)this);
  return this;
}

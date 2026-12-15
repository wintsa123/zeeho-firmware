// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x23781c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<char, std::allocator<char> >::vector(std::vector<char, std::allocator<char> >&&) */

vector<char,std::allocator<char>> * __thiscall
std::vector<char,std::allocator<char>>::vector
          (vector<char,std::allocator<char>> *this,vector *param_1)

{
  _Vector_base<char,std::allocator<char>>::_Vector_base
            ((_Vector_base<char,std::allocator<char>> *)this,(_Vector_base *)param_1);
  return this;
}

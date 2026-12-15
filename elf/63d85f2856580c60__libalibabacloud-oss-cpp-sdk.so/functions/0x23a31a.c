// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x23a31a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> > >::vector() */

vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> * __thiscall
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::vector
          (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this)

{
  _Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>::_Vector_base
            ((_Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>> *)this);
  return this;
}

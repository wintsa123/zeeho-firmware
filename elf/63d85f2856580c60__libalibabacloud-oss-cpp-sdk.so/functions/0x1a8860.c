// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0x1a8860
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::operator[](unsigned int) */

int __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1)

{
  return param_1 + *(int *)this;
}

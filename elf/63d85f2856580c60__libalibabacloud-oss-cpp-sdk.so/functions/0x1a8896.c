// 功能：vector：清除内容。
// 名称：clear
// 地址：0x1a8896
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::clear() */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  _M_erase_at_end(this,*(uchar **)this);
  return;
}

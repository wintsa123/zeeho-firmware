// 功能：vector：清除内容。
// 名称：clear
// 地址：0x3644de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::clear() */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  _M_erase_at_end(this,*(uchar **)this);
  return;
}

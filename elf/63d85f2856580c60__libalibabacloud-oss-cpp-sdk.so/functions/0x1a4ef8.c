// 功能：vector：判断是否为空。
// 名称：empty
// 地址：0x1a4ef8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::empty() const */

bool __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  bool bVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = begin(this);
  local_c = end(this);
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_10,(__normal_iterator *)&local_c);
  return bVar1;
}

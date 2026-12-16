// 功能：检测流缓冲区指针是否为空，表示已到输入末尾
// 名称：_M_at_eof
// 地址：0x3349c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> >::_M_at_eof() const */

undefined4 __thiscall
std::istreambuf_iterator<char,std::char_traits<char>>::_M_at_eof
          (istreambuf_iterator<char,std::char_traits<char>> *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _M_get(this);
  uVar2 = _S_is_eof(iVar1);
  return uVar2;
}

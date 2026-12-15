// 功能：实现 _M_at_eof：处理相关业务逻辑；调用 _M_get、_S_is_eof，返回处理结果。
// 名称：_M_at_eof
// 地址：0x1a15b8
// 组件：libalibabacloud-oss-cpp-sdk.so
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

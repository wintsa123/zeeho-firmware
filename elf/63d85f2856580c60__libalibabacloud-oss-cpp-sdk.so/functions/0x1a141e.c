// 功能：实现 equal：检查条件或比较数据并返回判断结果；调用 _M_at_eof，返回处理结果。
// 名称：equal
// 地址：0x1a141e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> >::equal(std::istreambuf_iterator<char,
   std::char_traits<char> > const&) const */

bool __thiscall
std::istreambuf_iterator<char,std::char_traits<char>>::equal
          (istreambuf_iterator<char,std::char_traits<char>> *this,istreambuf_iterator *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = _M_at_eof(this);
  iVar2 = _M_at_eof((istreambuf_iterator<char,std::char_traits<char>> *)param_1);
  return iVar1 == iVar2;
}

// 功能：实现 crbegin：处理相关业务逻辑；调用 std::__cxx11::wstring::crbegin，返回处理结果。
// 名称：crbegin
// 地址：0x41d1886c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::crbegin() const */

void std::__cxx11::wstring::crbegin(void)

{
  int *in_r0;
  int *in_r1;

  *in_r0 = *in_r1 + in_r1[1] * 4;
  return;
}

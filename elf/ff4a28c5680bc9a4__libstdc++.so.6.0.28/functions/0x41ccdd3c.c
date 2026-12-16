// 功能：实现 rbegin：处理相关业务逻辑；调用 std::wstring::rbegin，返回处理结果。
// 名称：rbegin
// 地址：0x41ccdd3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::rbegin() const */

void std::wstring::rbegin(void)

{
  int *in_r0;
  int *in_r1;

  *in_r0 = *in_r1 + *(int *)(*in_r1 + -0xc) * 4;
  return;
}

// 功能：实现 do_grouping：处理相关业务逻辑；调用 std::string::string，返回处理结果。
// 名称：do_grouping
// 地址：0x41d0b4b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::do_grouping() const */

void std::moneypunct<wchar_t,false>::do_grouping(void)

{
  string *in_r0;
  int in_r1;
  allocator aaStack_c [4];

  std::string::string(in_r0,*(char **)(*(int *)(in_r1 + 8) + 8),aaStack_c);
  return;
}

// 功能：实现 curr_symbol：处理相关业务逻辑；调用 std::string::string，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：curr_symbol
// 地址：0x41cf0f60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, false>::curr_symbol() const */

void std::moneypunct<char,false>::curr_symbol(void)

{
  string *in_r0;
  int *in_r1;
  allocator aaStack_14 [4];

  if (*(code **)(*in_r1 + 0x14) == do_curr_symbol) {
    std::string::string(in_r0,*(char **)(in_r1[2] + 0x14),aaStack_14);
    return;
  }
  (**(code **)(*in_r1 + 0x14))();
  return;
}

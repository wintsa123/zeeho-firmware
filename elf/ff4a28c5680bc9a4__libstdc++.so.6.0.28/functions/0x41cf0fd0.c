// 功能：实现 negative_sign：转换、编码或序列化数据；调用 std::string::string，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：negative_sign
// 地址：0x41cf0fd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, false>::negative_sign() const */

void std::moneypunct<char,false>::negative_sign(void)

{
  string *in_r0;
  int *in_r1;
  allocator aaStack_14 [4];

  if (*(code **)(*in_r1 + 0x1c) == do_negative_sign) {
    std::string::string(in_r0,*(char **)(in_r1[2] + 0x24),aaStack_14);
    return;
  }
  (**(code **)(*in_r1 + 0x1c))();
  return;
}

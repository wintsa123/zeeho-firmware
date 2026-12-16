// 功能：实现 getloc：处理相关业务逻辑；调用 std::wstreambuf::getloc、locale::locale，返回处理结果。
// 名称：getloc
// 地址：0x41d08d48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::getloc() const */

void std::wstreambuf::getloc(void)

{
  locale *in_r0;
  int in_r1;

  locale::locale(in_r0,(locale *)(in_r1 + 0x1c));
  return;
}

// 功能：通过过程链接表转发对 std::make_move_iterator 的调用。
// 名称：make_move_iterator<unsigned_char*>
// 地址：0x16630c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::make_move_iterator<unsigned_char*>(uchar *param_1)

{
  make_move_iterator<unsigned_char*>(param_1);
  return;
}

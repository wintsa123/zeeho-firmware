// 功能：通过过程链接表转发对 std::__advance 的调用。
// 名称：__advance<unsigned_char_const*,int>
// 地址：0x30d7dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__advance<unsigned_char_const*,int>(void)

{
  __advance<unsigned_char_const*,int>();
  return;
}

// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<unsigned_char,unsigned_char>
// 地址：0x167c08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__relocate_a_1<unsigned_char,unsigned_char>
               (uchar *param_1,uchar *param_2,uchar *param_3,allocator *param_4)

{
  __relocate_a_1<unsigned_char,unsigned_char>(param_1,param_2,param_3,param_4);
  return;
}

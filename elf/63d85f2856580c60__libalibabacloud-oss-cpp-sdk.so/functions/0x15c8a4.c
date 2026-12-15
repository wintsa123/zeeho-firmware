// 功能：通过过程链接表转发对 std::copy 的调用。
// 名称：copy<unsigned_char*,unsigned_char*>
// 地址：0x15c8a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * std::copy<unsigned_char*,unsigned_char*>(uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = copy<unsigned_char*,unsigned_char*>(param_1,param_2,param_3);
  return puVar1;
}

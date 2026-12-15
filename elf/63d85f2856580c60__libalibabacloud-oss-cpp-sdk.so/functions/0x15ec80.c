// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<unsigned_int>
// 地址：0x15ec80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<unsigned_int>(uint *param_1,uint *param_2)

{
  swap<unsigned_int>(param_1,param_2);
  return;
}

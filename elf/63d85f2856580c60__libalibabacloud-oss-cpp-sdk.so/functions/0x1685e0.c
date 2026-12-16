// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<bool&>
// 地址：0x1685e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool * std::forward<bool&>(type *param_1)

{
  bool *pbVar1;

  pbVar1 = forward<bool&>(param_1);
  return pbVar1;
}

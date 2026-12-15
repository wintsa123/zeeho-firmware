// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<bool>
// 地址：0x2edc38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool * std::__addressof<bool>(bool *param_1)

{
  bool *pbVar1;

  pbVar1 = __addressof<bool>(param_1);
  return pbVar1;
}

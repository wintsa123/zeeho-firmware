// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::ostream&>
// 地址：0x2f8140
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ostream * std::forward<std::ostream&>(type *param_1)

{
  ostream *poVar1;

  poVar1 = forward<std::ostream&>(param_1);
  return poVar1;
}

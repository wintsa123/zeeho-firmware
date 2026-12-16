// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::thread::id_const&>
// 地址：0x16b1ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

id * std::forward<std::thread::id_const&>(type *param_1)

{
  id *piVar1;

  piVar1 = forward<std::thread::id_const&>(param_1);
  return piVar1;
}

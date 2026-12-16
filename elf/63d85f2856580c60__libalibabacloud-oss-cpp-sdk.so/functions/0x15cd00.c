// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::pair<char,char>>
// 地址：0x15cd00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pair * std::__addressof<std::pair<char,char>>(pair *param_1)

{
  pair *ppVar1;

  ppVar1 = __addressof<std::pair<char,char>>(param_1);
  return ppVar1;
}

// 功能：通过过程链接表转发对 std::operator== 的调用。
// 名称：operator==
// 地址：0x160210
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool std::operator==(move_iterator *param_1,move_iterator *param_2)

{
  bool bVar1;

  bVar1 = operator==(param_1,param_2);
  return bVar1;
}

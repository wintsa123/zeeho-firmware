// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<std::_Any_data>
// 地址：0x166e10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<std::_Any_data>(_Any_data *param_1,_Any_data *param_2)

{
  swap<std::_Any_data>(param_1,param_2);
  return;
}

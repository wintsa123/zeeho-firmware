// 功能：实现 message[abi:cxx11]：输出日志或调试信息；调用 std::error_code::message_abi_cxx11_、category、value，返回处理结果。
// 名称：message[abi:cxx11]
// 地址：0x17a90e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::error_code::message[abi:cxx11]() const */

undefined4 std::error_code::message_abi_cxx11_(void)

{
  undefined4 in_r0;
  int *piVar1;
  undefined4 uVar2;
  error_code *in_r1;
  code *pcVar3;

  piVar1 = (int *)category(in_r1);
  pcVar3 = *(code **)(*piVar1 + 0x10);
  uVar2 = value(in_r1);
  (*pcVar3)(in_r0,piVar1,uVar2);
  return in_r0;
}

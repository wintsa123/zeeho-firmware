// 功能：设置线程错误码后返回 -1 的 PKCS#11 错误透传桩
// 名称：FUN_004710b0
// 地址：0x4710b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004710b0(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

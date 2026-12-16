// 功能：错误上报桩：调用 aws_raise_error_private(param_1) 并返回 -1，用于 MQTT 字符/主题校验错误路径。
// 名称：FUN_00401fcc
// 地址：0x401fcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00401fcc(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

// 功能：校验 HTTP/2 流 ID 是否为正数：为 0 或最高位（符号位）置位时抛出错误码 0x22 并返回 -1，否则返回 0
// 名称：aws_h2_validate_stream_id
// 地址：0x43e4e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h2_validate_stream_id(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_1 < 0)) {
    uVar1 = FUN_0043e1a4(0x22);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

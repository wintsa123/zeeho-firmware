// 功能：调用 aws_decode_utf8 并返回其结果。
// 名称：aws_mqtt_validate_utf8_text
// 地址：0x402306
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_mqtt_validate_utf8_text(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = aws_decode_utf8(param_1,param_2,&DAT_00671c6c);
  return uVar1;
}

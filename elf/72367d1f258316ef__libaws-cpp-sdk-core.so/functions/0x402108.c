// 功能：调用 FUN_00401fe6 并返回其结果。
// 名称：aws_mqtt_is_valid_topic_filter
// 地址：0x402108
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_mqtt_is_valid_topic_filter(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00401fe6(param_1,1);
  return uVar1;
}

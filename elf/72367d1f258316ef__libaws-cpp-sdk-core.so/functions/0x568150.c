// 功能：调用 cJSON_CreateNumber 并返回其结果。
// 名称：aws_json_value_new_number
// 地址：0x568150
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_value_new_number(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = cJSON_CreateNumber(param_1);
  return uVar1;
}

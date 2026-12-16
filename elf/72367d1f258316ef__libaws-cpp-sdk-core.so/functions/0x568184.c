// 功能：调用 cJSON_CreateBool 并返回其结果。
// 名称：aws_json_value_new_boolean
// 地址：0x568184
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_value_new_boolean(undefined4 param_1,undefined1 param_2)

{
  undefined4 uVar1;

  uVar1 = cJSON_CreateBool(param_2);
  return uVar1;
}

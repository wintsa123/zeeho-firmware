// 功能：调用 cJSON_ParseWithOpts 并返回其结果。
// 名称：cJSON_Parse
// 地址：0x574bf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_Parse(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = cJSON_ParseWithOpts(param_1,0,0);
  return uVar1;
}

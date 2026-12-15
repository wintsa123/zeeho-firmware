// 功能：判断 JSON 值是否为 null：无效节点返回 false，否则调用 cJSON_IsNull 返回判断结果。
// 名称：aws_json_value_is_null
// 地址：0x56883c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_json_value_is_null(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = cJSON_IsInvalid(param_1);
  if (iVar1 == 0) {
    iVar1 = cJSON_IsNull(param_1);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

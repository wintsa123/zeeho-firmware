// 功能：判断 JSON 值是否为字符串：无效节点直接返回 false，否则调用 cJSON_IsString 并返回其非 0 判定结果。
// 名称：aws_json_value_is_string
// 地址：0x568764
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_json_value_is_string(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = cJSON_IsInvalid(param_1);
  if (iVar1 == 0) {
    iVar1 = cJSON_IsString(param_1);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

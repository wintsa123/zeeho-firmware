// 功能：读取 JSON 节点的字符串值：确认节点为字符串类型否则上报错误0x22，取 C 字符串并转换为字节游标写入输出参数。
// 名称：aws_json_value_get_string
// 地址：0x5681ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_value_get_string(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 local_14;

  local_20 = param_2;
  local_1c = param_1;
  local_14 = param_1;
  iVar2 = cJSON_IsString(param_1);
  if (iVar2 == 0) {
    uVar3 = FUN_00568074(0x22);
  }
  else {
    uVar3 = cJSON_GetStringValue(local_14);
    puVar1 = local_20;
    aws_byte_cursor_from_c_str(&local_28,uVar3);
    *puVar1 = local_28;
    puVar1[1] = uStack_24;
    uVar3 = 0;
  }
  return uVar3;
}

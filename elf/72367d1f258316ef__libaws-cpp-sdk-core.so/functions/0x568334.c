// 功能：从 JSON 对象按键取值：把键游标转为临时字符串，若目标不是对象上报错误0x22；存在该键则返回对应 cJSON 节点，否则返回空，最后销毁临时字符串。
// 名称：aws_json_value_get_from_object
// 地址：0x568334
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_value_get_from_object(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0;
  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = param_1;
  local_10 = aws_string_new_from_cursor(DAT_00692a68,&local_24);
  local_14 = local_1c;
  iVar1 = cJSON_IsObject(local_1c);
  if (iVar1 == 0) {
    FUN_00568074(0x22);
  }
  else {
    uVar2 = FUN_0056808e(local_10);
    iVar1 = cJSON_HasObjectItem(local_14,uVar2);
    if (iVar1 != 0) {
      uVar2 = FUN_0056808e(local_10);
      local_c = cJSON_GetObjectItem(local_14,uVar2);
    }
  }
  aws_string_destroy_secure(local_10);
  return local_c;
}

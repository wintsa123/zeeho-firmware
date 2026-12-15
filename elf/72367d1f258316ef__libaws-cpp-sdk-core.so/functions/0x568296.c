// 功能：向 JSON 对象添加键值成员：把键游标转为临时 aws_string，确认目标为对象且值非无效类型、键尚不存在，调用 cJSON_AddItemToObject 挂载，销毁临时键字符串并返回0/-1。
// 名称：aws_json_value_add_to_object
// 地址：0x568296
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_json_value_add_to_object
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0xffffffff;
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
    local_18 = param_4;
    iVar1 = cJSON_IsInvalid(param_4);
    if (iVar1 == 0) {
      uVar2 = FUN_0056808e(local_10);
      iVar1 = cJSON_HasObjectItem(local_14,uVar2);
      if (iVar1 == 0) {
        uVar2 = FUN_0056808e(local_10);
        cJSON_AddItemToObject(local_14,uVar2,local_18);
        local_c = 0;
      }
    }
    else {
      local_c = FUN_00568074(0x22);
    }
  }
  aws_string_destroy_secure(local_10);
  return local_c;
}

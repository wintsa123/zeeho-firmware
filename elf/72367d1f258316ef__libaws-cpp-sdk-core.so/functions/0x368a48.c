// 功能：JsonValue::WithBool：向 JSON 对象以指定键写入布尔值，返回当前 JsonValue。（参数：char const*, bool）
// 名称：WithBool
// 地址：0x368a48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithBool(char const*, bool) */

JsonValue * __thiscall
Aws::Utils::Json::JsonValue::WithBool(JsonValue *this,char *param_1,bool param_2)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)this = uVar1;
  }
  uVar1 = cJSON_AS4CPP_CreateBool(param_2);
  FUN_00368972(*(undefined4 *)this,param_1,uVar1);
  return this;
}

// 功能：JsonValue::WithInt64：向 JSON 对象以指定键写入 64 位整数，返回当前 JsonValue。（参数：char const*, long long）
// 名称：WithInt64
// 地址：0x368b70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithInt64(char const*, long long) */

char * Aws::Utils::Json::JsonValue::WithInt64(char *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 in_r1;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (*(int *)param_1 == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)param_1 = uVar1;
  }
  local_20 = (undefined4)param_2;
  uStack_1c = (undefined4)((ulonglong)param_2 >> 0x20);
  uVar1 = cJSON_AS4CPP_CreateInt64(local_20,uStack_1c);
  FUN_00368972(*(undefined4 *)param_1,in_r1,uVar1);
  return param_1;
}

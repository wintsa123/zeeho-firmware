// 功能：Document::WithInt64(char const*, long long)：保证根对象存在，用 cJSON_CreateInt64 构造 64 位整数节点并经插入辅助写入键。
// 名称：WithInt64
// 地址：0x346718
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithInt64(char const*, long long) */

char * Aws::Utils::Document::WithInt64(char *param_1,longlong param_2)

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
  FUN_0034651a(*(undefined4 *)param_1,in_r1,uVar1);
  return param_1;
}

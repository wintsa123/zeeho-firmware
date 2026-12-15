// 功能：用 ApiAllocator 将 int64_t 值封装为 JSON 数值节点（WithInt64 重载，键为 const char*），再调用 WithNewKeyValue 写入当前对象。
// 名称：WithInt64
// 地址：0x3e8ec6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithInt64(char const*, long long) */

undefined4 Aws::Crt::JsonObject::WithInt64(char *param_1,longlong param_2)

{
  undefined4 uVar1;
  char *in_r1;
  double dVar2;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = (undefined4)param_2;
  uStack_14 = (undefined4)((ulonglong)param_2 >> 0x20);
  dVar2 = (double)__aeabi_l2d(local_18,uStack_14);
  uVar1 = WithDouble((JsonObject *)param_1,in_r1,dVar2);
  return uVar1;
}

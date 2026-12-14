// 功能：把 +4 字段与 +0x64 字段的地址依次追加到 +0x6c 处的字段指针向量。
// 名称：FUN_000178ac
// 地址：0x178ac
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_000178ac(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_14;

  local_14 = param_1 + 4;
  FUN_00014c7c(param_1 + 0x6c,&local_14,param_3,local_14,param_1);
  local_14 = param_1 + 100;
  FUN_00014c7c(param_1 + 0x6c,&local_14);
  return;
}

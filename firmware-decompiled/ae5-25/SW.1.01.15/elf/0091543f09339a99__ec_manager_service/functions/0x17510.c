// 功能：把 +4、+0xc、+0x14 三个字段的地址依次追加到 +0x1c 处的字段指针向量。
// 名称：FUN_00017510
// 地址：0x17510
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00017510(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;

  iVar1 = param_1 + 0x1c;
  local_14 = param_1 + 4;
  FUN_00014c7c(iVar1,&local_14,param_3,local_14,param_1);
  local_14 = param_1 + 0xc;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x14;
  FUN_00014c7c(iVar1,&local_14);
  return;
}

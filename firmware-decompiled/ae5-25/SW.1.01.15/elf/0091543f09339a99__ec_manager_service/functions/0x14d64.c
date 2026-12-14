// 功能：调用 0x14c7c 五次，把 this+4、this+0xc、this+0x14、this+0x30、this+0x4c 五个成员地址追加到 this+0x54 处的向量。
// 名称：FUN_00014d64
// 地址：0x14d64
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00014d64(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;

  iVar1 = param_1 + 0x54;
  local_14 = param_1 + 4;
  FUN_00014c7c(iVar1,&local_14,param_3,local_14,param_1);
  local_14 = param_1 + 0xc;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x14;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x30;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x4c;
  FUN_00014c7c(iVar1,&local_14);
  return;
}

// 功能：调用 0x14c7c 五次，把 this+4、this+0x20、this+0x3c、this+0x58、this+0x60 五个成员地址追加到 this+0x70 处的向量。
// 名称：FUN_00014eb4
// 地址：0x14eb4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00014eb4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;

  iVar1 = param_1 + 0x70;
  local_14 = param_1 + 4;
  FUN_00014c7c(iVar1,&local_14,param_3,local_14,param_1);
  local_14 = param_1 + 0x20;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x3c;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x58;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x60;
  FUN_00014c7c(iVar1,&local_14);
  return;
}

// 功能：调用 0x14c7c 把 this+4、+0x2c、+0x8c、+0x108、+0x124、+0x140、+0x15c、+0x178、+0x194、+0x1b0、+0x1cc、+0x1e8、+0x1f0、+0x1f8、+0x200、+0x208、+0x210、+0x218、+0x220 共 19 个成员地址追加到 this+0x228 处的向量。
// 名称：FUN_00014f8e
// 地址：0x14f8e
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00014f8e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;

  iVar1 = param_1 + 0x228;
  local_14 = param_1 + 4;
  FUN_00014c7c(iVar1,&local_14,param_3,local_14,param_1);
  local_14 = param_1 + 0x2c;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x8c;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x108;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x124;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x140;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x15c;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x178;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x194;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x1b0;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x1cc;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x1e8;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x1f0;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x1f8;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x200;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x208;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x210;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x218;
  FUN_00014c7c(iVar1,&local_14);
  local_14 = param_1 + 0x220;
  FUN_00014c7c(iVar1,&local_14);
  return;
}

// 功能：调用 0x14c7c 把 this+4、this+0xc、this+0x14 三个成员地址依次追加到 this+0x1c 处的指针向量。
// 名称：FUN_00014c9e
// 地址：0x14c9e
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00014c9e(int param_1,undefined4 param_2,undefined4 param_3)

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

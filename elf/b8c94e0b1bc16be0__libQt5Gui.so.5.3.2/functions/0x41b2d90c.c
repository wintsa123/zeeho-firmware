// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b2735a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2d90c
// 地址：0x41b2d90c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2d90c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_14;

  iVar3 = 0;
  local_14 = param_2;
  while( true ) {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x54);
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    iVar1 = *(int *)(iVar2 + 8) + iVar3;
    iVar3 = iVar3 + 1;
    FUN_41b2d90c(*(undefined4 *)(iVar2 + iVar1 * 4 + 0x10));
  }
  *(undefined4 **)(*(int *)(param_1 + 4) + 0x54) = &QListData::shared_null;
  local_14 = iVar2;
  FUN_41b2735a(&local_14);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return;
}

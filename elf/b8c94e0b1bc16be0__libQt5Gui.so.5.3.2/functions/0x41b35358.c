// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b356e8、FUN_41ae3b82、FUN_41b35738、FUN_41b35660，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b35358
// 地址：0x41b35358
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b35358(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_1c;

  iVar3 = param_1 + 0x40;
  local_1c = param_2;
  FUN_41b356e8(iVar3);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar1 = 0;
  do {
    local_1c = iVar2;
    if (*(int *)(iVar2 + 0x18) == iVar1) break;
    iVar1 = iVar1 + 1;
    local_1c = *(int *)(*(int *)(iVar2 + 4) + -4 + iVar1 * 4);
  } while (iVar2 == local_1c);
  while( true ) {
    FUN_41b356e8(iVar3);
    iVar1 = local_1c;
    if (local_1c == *(int *)(param_1 + 0x40)) break;
    iVar2 = FUN_41ae3b82(local_1c + 0x10);
    if (param_2 == iVar2) {
      local_1c = FUN_41b35738(iVar3,iVar1);
    }
    else {
      FUN_41b35660(&local_1c);
    }
  }
  return;
}

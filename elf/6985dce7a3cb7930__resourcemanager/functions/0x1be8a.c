// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b3e8、FUN_0001be0c、FUN_0001ab9c、FUN_00022ba0、FUN_0001a924，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001be8a
// 地址：0x1be8a
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001be8a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int iStack_1c;

  iVar2 = *(int *)(param_1 + 4);
  local_20 = *(int *)(iVar2 + 0xac);
  iVar1 = param_1;
  iStack_1c = param_2;
  if (local_20 == 0) {
    iStack_1c = local_20;
    if (*(int *)(iVar2 + 0xa0) != *(int *)(iVar2 + 0xa4)) {
      FUN_0001b3e8(&local_20);
      iVar1 = *(int *)(iVar2 + 0xa0) + 8;
      if (iVar1 != *(int *)(iVar2 + 0xa4)) {
        iVar3 = *(int *)(iVar2 + 0xa4) - iVar1 >> 3;
        iVar1 = *(int *)(iVar2 + 0xa0);
        for (; 0 < iVar3; iVar3 = iVar3 + -1) {
          FUN_0001be0c(iVar1,iVar1 + 8);
          iVar1 = iVar1 + 8;
        }
      }
      iVar1 = *(int *)(iVar2 + 0xa4);
      *(int *)(iVar2 + 0xa4) = iVar1 + -8;
      FUN_0001ab9c(iVar1 + -4);
    }
    FUN_0001be0c(iVar2 + 0xac,&local_20);
    FUN_0001ab9c(&iStack_1c);
    iVar1 = local_20;
  }
  local_20 = iVar1;
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 0xac);
  if (iVar2 == 0) {
    FUN_0001b3e8(iVar1 + 0xac,iVar1 + 0x84);
    local_20 = iVar2;
    iStack_1c = iVar2;
    FUN_0001be0c(*(int *)(param_1 + 4) + 0x84,&local_20);
    FUN_0001ab9c(&iStack_1c);
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 0xac);
  if (iVar2 == 0) {
    FUN_0001b3e8(iVar1 + 0xac,iVar1 + 0x8c);
    local_20 = iVar2;
    iStack_1c = iVar2;
    FUN_0001be0c(*(int *)(param_1 + 4) + 0x8c,&local_20);
    FUN_0001ab9c(&iStack_1c);
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 0xac);
  if (iVar2 == 0) {
    FUN_0001b3e8(iVar1 + 0xac,iVar1 + 0x7c);
    local_20 = iVar2;
    iStack_1c = iVar2;
    FUN_0001be0c(*(int *)(param_1 + 4) + 0x7c,&local_20);
    FUN_0001ab9c(&iStack_1c);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0xac) == 0) {
    FUN_00022ba0(iVar1,iVar1 + 0x2c);
  }
  else {
    FUN_0001a924(param_1);
  }
  return;
}

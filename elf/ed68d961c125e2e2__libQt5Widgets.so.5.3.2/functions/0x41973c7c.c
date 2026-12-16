// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41973b5c、FUN_4195fee0、FUN_4195ff1a、FUN_41970a3c、FUN_419747a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41973c7c
// 地址：0x41973c7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973c7c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_24;
  undefined4 uStack_20;

  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(iVar3 + 0x7c) == param_2) {
    return;
  }
  *(int *)(iVar3 + 0x7c) = param_2;
  local_24 = param_2;
  uStack_20 = param_3;
  FUN_41973b5c();
  iVar5 = iVar3 + 0x8c;
  for (iVar4 = 0; iVar1 = FUN_4195fee0(iVar5), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    piVar2 = (int *)FUN_4195ff1a(iVar5,iVar4);
    local_24 = *piVar2;
    if (local_24 != 0) {
      *(undefined4 *)(*(int *)(local_24 + 4) + 0x7c) = 0xffffffff;
      FUN_41970a3c(iVar3 + 0x90,&local_24);
    }
  }
  FUN_419747a4(iVar5);
  local_24 = *(int *)(iVar3 + 0x98);
  *(undefined4 **)(iVar3 + 0x98) = &QListData::shared_null;
  FUN_4189290c(&local_24);
  FUN_419747a4(iVar3 + 0x94);
  *(undefined1 *)(iVar3 + 0x85) = 1;
  FUN_41973978(iVar3,2000);
  return;
}

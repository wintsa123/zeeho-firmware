// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41876e54、FUN_41874a14，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41875490
// 地址：0x41875490
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41875490(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_2 != 0) {
    iVar4 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x10);
      if (*(int *)(iVar1 + 4) <= iVar4) break;
      iVar2 = *(int *)(iVar1 + iVar4 * 4 + *(int *)(iVar1 + 0xc));
      if (param_2 == iVar2) {
        FUN_41876e54(param_1 + 0x10,iVar4,*(int *)(iVar1 + 0xc),iVar2,param_4);
      }
      else {
        iVar4 = iVar4 + 1;
      }
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar4 = 0;
      while( true ) {
        iVar1 = **(int **)(param_1 + 0x14);
        if (*(int *)(iVar1 + 4) <= iVar4) break;
        iVar2 = *(int *)(iVar1 + iVar4 * 4 + *(int *)(iVar1 + 0xc));
        if (param_2 == iVar2) {
          FUN_41876e54(*(int **)(param_1 + 0x14),iVar4,*(int *)(iVar1 + 0xc),iVar2,param_4);
        }
        else {
          iVar4 = iVar4 + 1;
        }
      }
    }
    FUN_41874a14(param_2);
    iVar5 = *(int *)(param_2 + 4);
    iVar4 = *(int *)(iVar5 + 0xc);
    iVar1 = *(int *)(iVar4 + 8);
    iVar2 = *(int *)(iVar4 + 0xc);
    for (iVar4 = 0; iVar4 < iVar2 - iVar1; iVar4 = iVar4 + 1) {
      iVar3 = *(int *)(iVar5 + 0xc);
      iVar3 = *(int *)(iVar3 + (*(int *)(iVar3 + 8) + iVar4) * 4 + 0x10);
      if ((iVar3 != 0) && ((int)((uint)*(byte *)(*(int *)(iVar3 + 4) + 0x10) << 0x1f) < 0)) {
        FUN_41875490(param_1);
      }
    }
  }
  return;
}

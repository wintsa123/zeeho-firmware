// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b98058，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9809c
// 地址：0x41b9809c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9809c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  FUN_41b98058(param_1 + 0x18,param_3,param_3,param_4,param_4);
  iVar1 = *(int *)(param_1 + 0x14) + param_2 * 0x20;
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 < 0) {
    *(int *)(iVar1 + 0xc) = *(int *)(param_1 + 0x1c) + -1;
  }
  else {
    for (iVar1 = iVar2 * 0xc + *(int *)(param_1 + 0x20); *(int *)(iVar1 + 8) != 0;
        iVar1 = *(int *)(iVar1 + 8) * 0xc + iVar1) {
    }
    *(int *)(iVar1 + 8) =
         (iVar1 - *(int *)(param_1 + 0x20) >> 2) * 0x55555555 + *(int *)(param_1 + 0x1c) + -1;
  }
  return;
}

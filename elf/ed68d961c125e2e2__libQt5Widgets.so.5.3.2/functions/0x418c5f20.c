// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c81e0、FUN_418c84c6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c5f20
// 地址：0x418c5f20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c5f20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_418c81e0(param_1 + 4,param_1 + 0x14,0,param_4,param_4);
  if (iVar1 != -1) {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar1 + 1 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) {
      iVar2 = iVar2 + (iVar1 + 1 + *(int *)(iVar2 + 8)) * 4;
    }
    else {
      FUN_418c84c6(param_1 + 4);
      iVar2 = *(int *)(param_1 + 4) + *(int *)(*(int *)(param_1 + 4) + 8) * 4;
    }
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar2 + 0x10);
  }
  return;
}

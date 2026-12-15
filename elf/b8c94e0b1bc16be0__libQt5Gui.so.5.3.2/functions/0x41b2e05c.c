// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2df1e、FUN_41b30390、FUN_41b31004、FUN_41b2d676、FUN_41b2d83c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2e05c
// 地址：0x41b2e05c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2e05c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  if (*(char *)(param_1 + 0x50) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x54) < *(int *)(*(int *)(param_1 + 0x4c) + 4)) {
    FUN_41b2df1e(param_1,2,0);
  }
  iVar3 = param_1 + 0x4c;
  if (((*(int *)(param_1 + 100) != 0) && (-1 < *(int *)(param_1 + 0x68))) &&
     (*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0x68))) {
    FUN_41b30390(iVar3);
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  }
  if ((*(int *)(*(int *)(param_1 + 0x4c) + 4) != 0) && (*(char *)(param_1 + 0x60) != '\0')) {
    iVar2 = FUN_41b31004(iVar3,*(int *)(param_1 + 0x54) + -1);
    bVar1 = *(byte *)(iVar2 + 2);
    if (((((bVar1 & 1) != 0) &&
         (((int)((uint)*(byte *)(param_2 + 2) << 0x1f) < 0 && (-1 < (int)((uint)bVar1 << 0x1e)))))
        || (-1 < (int)((uint)(bVar1 | *(byte *)(param_2 + 2)) << 0x1f))) &&
       (iVar2 = FUN_41b2d676(iVar2,param_2), iVar2 != 0)) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x54) < *(int *)(param_1 + 0x5c)) {
    *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  }
  FUN_41b30390(iVar3,param_2);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  FUN_41b2d83c(param_1,1);
  FUN_41b2d856(param_1,0);
  if (-1 < (int)((uint)*(byte *)(param_2 + 2) << 0x1f)) {
    QTextDocument::undoCommandAdded(*(QTextDocument **)(param_1 + 4));
  }
  return;
}

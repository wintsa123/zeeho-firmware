// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d8e5e、FUN_414d8656，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414d8682
// 地址：0x414d8682
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_414d8682(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  if ((*(int *)(param_1 + 0x54) == *(int *)(param_1 + 0x50) + -1) && (*(int *)(param_1 + 0x44) == 0)
     ) {
    iVar3 = *(int *)(param_1 + 100);
    iVar2 = *(int *)(param_1 + 0x60);
    piVar1 = (int *)FUN_414d8e5e((int *)(param_1 + 0x60),
                                 (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) + -1);
    if (iVar3 == *piVar1) {
      iVar3 = *(int *)(*(int *)(iVar3 + 4) + 0x48);
      iVar2 = FUN_414d8656(param_1,*(undefined4 *)(param_1 + 0x68));
      bVar4 = iVar3 == iVar2;
    }
    else {
      bVar4 = false;
    }
  }
  else {
    bVar4 = false;
  }
  return bVar4;
}

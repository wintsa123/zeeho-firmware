// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b93118
// 地址：0x41b93118
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b93118(int param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  pfVar2 = (float *)(*(int *)(param_1 + 8) * 0xc + *(int *)(iVar3 + 0xc) + iVar3);
  iVar3 = iVar3 + *(int *)(iVar3 + 4) * 0xc + *(int *)(iVar3 + 0xc);
  if (*pfVar2 == *(float *)(iVar3 + -0xc)) {
    if (pfVar2[1] == *(float *)(iVar3 + -8)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

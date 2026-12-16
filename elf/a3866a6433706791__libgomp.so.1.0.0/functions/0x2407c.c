// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_0001f3a0、FUN_00019d80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002407c
// 地址：0x2407c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002407c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar2 + 8) == 0) {
    FUN_0001f3a0();
  }
  iVar4 = *(int *)(iVar2 + 0x30);
  iVar3 = *(int *)(iVar4 + 0x14);
  piVar1 = (int *)FUN_00019d80(0x24);
  *piVar1 = iVar3;
  piVar1[1] = 0;
  piVar1[3] = 0;
  piVar1[4] = 0;
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x14);
  }
  piVar1[5] = iVar2;
  *(undefined2 *)(piVar1 + 6) = 0;
  piVar1[7] = 0;
  piVar1[8] = 0;
  *(int **)(iVar4 + 0x14) = piVar1;
  *(undefined1 *)((int)piVar1 + 0x1a) = 1;
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013094、FUN_00012a10、FUN_00014080，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001412c
// 地址：0x1412c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int * FUN_0001412c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x164);
  iVar1 = FUN_00013094(iVar3 + 0x50);
  if ((iVar1 == 0) ||
     (piVar2 = (int *)FUN_00012a10(param_1,iVar3 + 0x14,iVar1,0x18,param_4), piVar2 == (int *)0x0))
  {
    return (int *)0x0;
  }
  if (*piVar2 == iVar1) {
    *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar3 + 0x5c);
    iVar1 = FUN_00014080(param_1,piVar2,piVar2 + 1);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  }
  else {
    *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar3 + 0x60);
  }
  return piVar2;
}

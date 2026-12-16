// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010f70，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000101a8
// 地址：0x101a8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int * FUN_000101a8(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  for (iVar3 = 4; iVar3 + 0x10U <= param_1; iVar3 = iVar3 << 1) {
    iVar4 = iVar4 + 1;
  }
  piVar1 = (int *)FUN_00010f70(iVar4);
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1 + 1;
    *piVar1 = iVar4;
  }
  return piVar2;
}

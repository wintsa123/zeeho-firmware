// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历。
// 名称：FUN_00047068
// 地址：0x47068
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00047068(int *param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar1 = (int *)param_1[2];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    (*xmlFree)(piVar1);
    piVar1 = (int *)iVar2;
  }
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    (*xmlFree)(piVar1);
    piVar1 = (int *)iVar2;
  }
  (*xmlFree)(param_1);
  return;
}

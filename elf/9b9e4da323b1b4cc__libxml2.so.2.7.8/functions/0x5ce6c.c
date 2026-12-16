// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathWrapString，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005ce6c
// 地址：0x5ce6c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005ce6c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;

  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 200), iVar1 == 0)) ||
     (((piVar3 = *(int **)(iVar1 + 4), piVar3 == (int *)0x0 || (iVar4 = piVar3[1], iVar4 == 0)) &&
      ((piVar3 = *(int **)(iVar1 + 0x10), piVar3 == (int *)0x0 || (iVar4 = piVar3[1], iVar4 == 0))))
     )) {
    xmlXPathWrapString(param_2);
    return;
  }
  piVar3[1] = iVar4 + -1;
  puVar2 = *(undefined4 **)(*piVar3 + (iVar4 + -1) * 4);
  *puVar2 = 4;
  puVar2[6] = param_2;
  return;
}

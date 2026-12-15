// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathWrapString，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006bbc0
// 地址：0x6bbc0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006bbc0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;

  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 200), iVar3 == 0)) {
    puVar1 = (undefined4 *)xmlXPathWrapString();
    return puVar1;
  }
  piVar2 = *(int **)(iVar3 + 4);
  if ((piVar2 != (int *)0x0) && (piVar2[1] != 0)) {
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    puVar1 = *(undefined4 **)(*piVar2 + iVar3 * 4);
    puVar1[6] = param_2;
    *puVar1 = 4;
    return puVar1;
  }
  piVar2 = *(int **)(iVar3 + 0x10);
  if ((piVar2 == (int *)0x0) || (piVar2[1] == 0)) {
    puVar1 = (undefined4 *)xmlXPathWrapString();
    return puVar1;
  }
  iVar3 = piVar2[1] + -1;
  piVar2[1] = iVar3;
  puVar1 = *(undefined4 **)(*piVar2 + iVar3 * 4);
  puVar1[6] = param_2;
  *puVar1 = 4;
  return puVar1;
}

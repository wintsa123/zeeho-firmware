// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathWrapNodeSet，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005c5f0
// 地址：0x5c5f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005c5f0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;

  if ((((param_1 == 0) || (*(int *)(param_1 + 200) == 0)) ||
      (piVar2 = *(int **)(*(int *)(param_1 + 200) + 0x10), piVar2 == (int *)0x0)) ||
     (piVar2[1] == 0)) {
    xmlXPathWrapNodeSet(param_2);
    return;
  }
  iVar3 = piVar2[1] + -1;
  piVar2[1] = iVar3;
  puVar1 = *(undefined4 **)(*piVar2 + iVar3 * 4);
  *puVar1 = 1;
  puVar1[1] = param_2;
  return;
}

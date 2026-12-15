// 功能：实现 CsrBtCmCallbackNew：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmCallbackNew
// 地址：0x197198
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCallbackNew(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  iVar1 = __stack_chk_guard;
  piVar6 = (int *)(param_1 + 0x5bc);
  piVar4 = *(int **)(param_1 + 0x5bc);
  if (*(int **)(param_1 + 0x5bc) != (int *)0x0) {
    while ((int *)*piVar4 != (int *)0x0) {
      piVar4 = (int *)*piVar4;
    }
    piVar6 = piVar4;
  }
  pvVar3 = (void *)CsrPmemAlloc(100);
  pvVar3 = memset(pvVar3,0,100);
  *piVar6 = (int)pvVar3;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)((int)pvVar3 + 0x5c) = param_5;
  iVar5 = *piVar6;
  *(undefined2 *)((int)pvVar3 + 0x54) = param_2;
  *(undefined2 *)((int)pvVar3 + 0x56) = param_3;
  *(undefined2 *)((int)pvVar3 + 0x58) = param_4;
  *(undefined4 *)(iVar5 + 0x60) = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*piVar6);
  }
  return;
}

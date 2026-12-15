// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00049458
// 地址：0x49458
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00049458(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;

  if (param_1 == param_2) {
    return;
  }
  puVar5 = param_1 + 1;
  do {
    puVar6 = puVar5;
    if (param_2 == puVar5) {
      return;
    }
    while( true ) {
      puVar5 = puVar6 + 1;
      piVar8 = (int *)*puVar6;
      iVar7 = *piVar8;
      if (*(int *)*param_1 <= iVar7) break;
      if (param_1 != puVar6) {
        memmove(param_1 + 1,param_1,(int)puVar6 - (int)param_1);
      }
      *param_1 = piVar8;
      puVar6 = puVar5;
      if (param_2 == puVar5) {
        return;
      }
    }
    piVar4 = (int *)puVar6[-1];
    iVar3 = *piVar4;
    puVar2 = puVar6 + -1;
    while (puVar1 = puVar2, iVar7 < iVar3) {
      puVar1[1] = piVar4;
      piVar4 = (int *)puVar1[-1];
      puVar2 = puVar1 + -1;
      puVar6 = puVar1;
      iVar3 = *piVar4;
    }
    *puVar6 = piVar8;
  } while( true );
}

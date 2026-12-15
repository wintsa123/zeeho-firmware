// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_value_blob、sqlite3_value_int，操作全局量 LAB_0002fc5e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002fc08
// 地址：0x2fc08
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002fc08(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;

  piVar1 = (int *)sqlite3_value_blob(*param_3);
  iVar2 = sqlite3_value_int(param_3[1]);
  if (*piVar1 == 0) {
    iVar2 = 0;
    if (piVar1[2] < 1) goto LAB_0002fc5e;
    puVar4 = (undefined4 *)(piVar1[5] + -4);
    iVar2 = 0;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < piVar1[2]);
  }
  else {
    if (0 < iVar2) {
      piVar5 = (int *)piVar1[5];
      piVar3 = piVar5;
      do {
        piVar6 = piVar3 + 1;
        *piVar3 = *piVar3 + 1;
        piVar3 = piVar6;
      } while (piVar6 != piVar5 + iVar2);
    }
    if (iVar2 < piVar1[2]) {
      puVar4 = (undefined4 *)(iVar2 * 4 + piVar1[5]);
      piVar3 = (int *)(piVar1[6] + iVar2 * 4);
      do {
        iVar2 = iVar2 + 1;
        *piVar3 = *piVar3 + 1;
        *puVar4 = 1;
        puVar4 = puVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < piVar1[2]);
    }
  }
  iVar2 = *piVar1;
LAB_0002fc5e:
  *piVar1 = iVar2 + 1;
  return;
}

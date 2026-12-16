// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057708、FUN_00055970，操作全局量 DAT_000d9ac4、DAT_000d9ac8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00057720
// 地址：0x57720
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00057720(uint param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  iVar1 = DAT_000d9ac4;
  puVar2 = *(undefined4 **)(DAT_000d9ac4 + 4);
  piVar7 = (int *)(DAT_000d9ac8 + 0x18);
  piVar6 = (int *)(DAT_000d9ac8 + 0xb4);
  do {
    piVar7 = piVar7 + 1;
    for (piVar5 = (int *)*piVar7; puVar4 = *(undefined4 **)(iVar1 + 8), piVar5 != (int *)0x0;
        piVar5 = (int *)*piVar5) {
      if (((param_1 | param_2) & piVar5[1]) == param_1) {
        puVar3 = puVar2;
        if (puVar4 == puVar2) {
          puVar3 = (undefined4 *)FUN_00057708();
        }
        puVar2 = puVar3 + 1;
        *puVar3 = piVar5[2];
      }
    }
  } while (piVar7 != piVar6);
  if (puVar4 == puVar2) {
    puVar2 = (undefined4 *)FUN_00057708();
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = puVar2;
  }
  *puVar2 = 0;
  FUN_00055970((int)puVar2 + (4 - *(int *)(iVar1 + 4)));
  return;
}

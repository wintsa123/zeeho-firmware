// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00082df4，操作全局量 LAB_00083d68、LAB_00083d84，根据条件分支处理，包含循环遍历。
// 名称：FUN_00083d10
// 地址：0x83d10
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00083d10(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6,
            undefined1 param_7,undefined2 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar4;
  undefined2 *puVar3;
  undefined4 *puVar5;
  undefined2 *puVar6;
  int *piVar7;
  undefined4 *puVar8;

  if (param_1 == 0) {
    return 3;
  }
  if (8 < param_2 || param_4 == 0) {
    return 7;
  }
  if (0 < param_3) {
    piVar7 = (int *)(param_4 + -4);
    iVar1 = 0;
    do {
      piVar7 = piVar7 + 1;
      if (*piVar7 == 0x40000000) {
        if (param_5 != 1) {
LAB_00083d68:
          iVar1 = FUN_00082df4();
          if (iVar1 == 0) {
            return 0;
          }
          *(int *)(iVar1 + 400) = param_3;
          *(undefined1 *)(iVar1 + 0x1db) = param_7;
          *(undefined2 *)(iVar1 + 0x1d6) = param_6;
          *(int *)(iVar1 + 0x188) = param_5;
          *(undefined2 *)(iVar1 + 0x1d8) = 1;
          goto LAB_00083d84;
        }
      }
      else if (*piVar7 != 0x7fffffff || param_5 != 0) goto LAB_00083d68;
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_3);
  }
  iVar1 = FUN_00082df4();
  if ((iVar1 != 0) && (*(short *)(iVar1 + 0x1d8) != 0)) {
    *(int *)(iVar1 + 400) = param_3;
    *(undefined1 *)(iVar1 + 0x1db) = param_7;
    *(undefined2 *)(iVar1 + 0x1d6) = param_6;
    *(int *)(iVar1 + 0x188) = param_5;
    *(undefined2 *)(iVar1 + 0x1d8) = 1;
    if (0 < param_3) {
LAB_00083d84:
      puVar8 = (undefined4 *)(param_4 + -4);
      puVar6 = (undefined2 *)(iVar1 + 0x1b2);
      puVar5 = (undefined4 *)(iVar1 + 0x140);
      puVar3 = param_8;
      do {
        puVar4 = puVar3 + 1;
        puVar8 = puVar8 + 1;
        uVar2 = *puVar8;
        puVar6 = puVar6 + 1;
        *puVar6 = *puVar3;
        puVar5 = puVar5 + 1;
        *puVar5 = uVar2;
        puVar3 = puVar4;
      } while (puVar4 != param_8 + param_3);
    }
  }
  return 0;
}

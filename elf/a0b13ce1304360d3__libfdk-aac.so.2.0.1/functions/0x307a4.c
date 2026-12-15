// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00030804、LAB_000307de，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000307a4
// 地址：0x307a4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000307a4(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if ((*(int *)(param_2 + 0x9c) != 0) && (0 < param_1)) {
    iVar3 = param_4 + param_1 * 4;
    piVar2 = (int *)(param_3 + 0x168);
    piVar1 = (int *)(param_5 + -4);
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 == 0) {
LAB_00030804:
        if ((*piVar2 != 0) && (*(int *)(param_4 + 0x168) != 0)) {
          iVar4 = *(int *)(param_2 + 0x98);
LAB_000307de:
          if (iVar4 < piVar2[-0x3c]) {
            *piVar1 = 1;
            *param_6 = 1;
          }
        }
      }
      else {
        if ((*piVar2 != 0) && (*(int *)(param_4 + 0x168) != 0)) {
          iVar4 = *(int *)(param_2 + 0x98);
          if (piVar2[-0x3c] <= iVar4) {
            *piVar1 = 0;
            *param_6 = 1;
            goto LAB_00030804;
          }
          goto LAB_000307de;
        }
        *piVar2 = 0;
        *(undefined4 *)(param_4 + 0x168) = 0;
      }
      param_4 = param_4 + 4;
      piVar2 = piVar2 + 1;
    } while (param_4 != iVar3);
  }
  return;
}

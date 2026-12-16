// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00050b7e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00050b16
// 地址：0x50b16
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00050b16(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar9;
  char *pcVar8;

  piVar5 = *(int **)(param_1 + 0x24);
  if (piVar5 != (int *)0x0) {
    iVar3 = piVar5[3];
    iVar4 = piVar5[4] - iVar3;
    if (-1 < iVar4) {
      iVar2 = *(int *)(param_1 + 0xcc);
      if (*(int *)(param_1 + 0xcc) < iVar4) {
        iVar2 = iVar4;
      }
      if (*piVar5 == 0) {
        iVar6 = piVar5[6];
      }
      else {
        piVar5 = *(int **)(*piVar5 + 0x10);
        iVar3 = *piVar5;
        iVar6 = piVar5[1];
      }
      bVar1 = false;
      for (; iVar2 < iVar6; iVar2 = iVar2 + 1) {
        if (bVar1) {
LAB_00050b7e:
          if (iVar6 <= iVar2 + 2) {
            return -1;
          }
          if ((*(char *)(iVar3 + iVar2) == '-') && (*(char *)(iVar3 + iVar2 + 1) == '-')) {
            if (*(char *)(iVar3 + iVar2 + 2) == '>') {
              bVar1 = false;
              iVar2 = iVar2 + 2;
            }
            else {
              bVar1 = true;
            }
          }
          else {
            bVar1 = true;
          }
        }
        else {
          if ((((iVar2 + 4 < iVar6) && (*(char *)(iVar3 + iVar2) == '<')) &&
              (iVar7 = iVar3 + iVar2, *(char *)(iVar7 + 1) == '!')) &&
             ((*(char *)(iVar7 + 2) == '-' && (*(char *)(iVar7 + 3) == '-')))) {
            iVar2 = iVar2 + 2;
            goto LAB_00050b7e;
          }
          pcVar9 = param_2;
          do {
            pcVar8 = pcVar9 + 1;
            if (*pcVar9 == *(char *)(iVar3 + iVar2)) {
              *(undefined4 *)(param_1 + 0xcc) = 0;
              return iVar2 - iVar4;
            }
            pcVar9 = pcVar8;
          } while (pcVar8 != param_2 + param_3);
        }
      }
      *(int *)(param_1 + 0xcc) = iVar2;
    }
  }
  return -1;
}

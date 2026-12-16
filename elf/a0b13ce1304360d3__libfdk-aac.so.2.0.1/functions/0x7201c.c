// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0007206e、LAB_000720ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007201c
// 地址：0x7201c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007201c(int param_1,int param_2,int *param_3,char param_4,int param_5,char *param_6)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar9 = *param_3;
  iVar6 = param_3[1];
  if (param_2 != 0) {
    piVar5 = (int *)(param_1 + -4);
    pcVar3 = param_6;
    do {
      while( true ) {
        piVar5 = piVar5 + 1;
        iVar2 = *piVar5;
        iVar8 = 0;
        iVar7 = param_5 + -1;
        if (iVar9 <= iVar6) break;
        while (iVar1 = iVar8 + iVar7 >> 1, 1 < iVar7 - iVar8) {
          if (iVar2 < param_3[iVar1]) {
            iVar8 = iVar1;
          }
          else {
            iVar7 = iVar1;
          }
        }
        if (iVar2 - param_3[iVar8] < param_3[iVar7] - iVar2) goto LAB_0007206e;
LAB_000720ac:
        pcVar4 = pcVar3 + 1;
        *pcVar3 = (char)iVar8 - param_4;
        pcVar3 = pcVar4;
        if (param_6 + param_2 == pcVar4) {
          return;
        }
      }
      while (iVar1 = iVar8 + iVar7 >> 1, 1 < iVar7 - iVar8) {
        if (param_3[iVar1] < iVar2) {
          iVar8 = iVar1;
        }
        else {
          iVar7 = iVar1;
        }
      }
      if (iVar2 - param_3[iVar8] <= param_3[iVar7] - iVar2) goto LAB_000720ac;
LAB_0007206e:
      pcVar4 = pcVar3 + 1;
      *pcVar3 = (char)iVar7 - param_4;
      pcVar3 = pcVar4;
    } while (param_6 + param_2 != pcVar4);
  }
  return;
}

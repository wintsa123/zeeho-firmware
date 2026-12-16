// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41debc0c、LAB_41debce6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41debbc4
// 地址：0x41debbc4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41debbc4(int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;

  piVar9 = *(int **)(param_1 + 0x54);
  iVar8 = param_4 * 0xc + piVar9[6];
  iVar3 = *(int *)(iVar8 + 4);
  if (0 < iVar3) {
    iVar6 = 0;
    uVar5 = 1 << (param_3 & 0xff);
    do {
      while( true ) {
        iVar4 = *piVar9;
        iVar7 = *(int *)(*(int *)(iVar8 + 8) + iVar6 * 4);
        cVar2 = *(char *)(iVar4 + iVar7 * 8 + 4);
        if (cVar2 != '\b') break;
        if (((param_2 & 1) != 0) && (*(uint *)(iVar4 + iVar7 * 8) == param_3)) {
          return -1;
        }
LAB_41debc0c:
        iVar6 = iVar6 + 1;
        if (iVar3 <= iVar6) goto LAB_41debce6;
      }
      if (cVar2 == '\t') {
        if (((param_2 & 2) != 0) && (*(uint *)(iVar4 + iVar7 * 8) == param_3)) {
          return 0;
        }
        goto LAB_41debc0c;
      }
      if ((cVar2 != '\x04') || (param_5 == -1)) goto LAB_41debc0c;
      iVar3 = *(int *)(param_1 + 0x74) + param_5 * 0x14 + 0x14;
      do {
        if ((*(int *)(iVar3 + -0x14) == iVar7) &&
           ((0x1f < (int)param_3 || ((*(ushort *)(iVar3 + -2) & uVar5) != 0)))) {
          iVar4 = **(int **)(piVar9[5] + iVar7 * 0xc + 8);
          if (param_4 == iVar4) {
            return (int)(param_2 << 0x1f) >> 0x1f;
          }
          iVar4 = FUN_41debbc4(param_1,param_2,param_3,iVar4,param_5);
          if (iVar4 == -1) {
            return -1;
          }
          if ((iVar4 == 0) && ((param_2 & 2) != 0)) {
            return 0;
          }
          if ((int)param_3 < 0x20) {
            *(ushort *)(iVar3 + -2) = *(ushort *)(iVar3 + -2) & ~(ushort)uVar5;
          }
        }
        pcVar1 = (char *)(iVar3 + -4);
        iVar3 = iVar3 + 0x14;
      } while (*pcVar1 != '\0');
      iVar6 = iVar6 + 1;
      iVar3 = *(int *)(iVar8 + 4);
    } while (iVar6 < iVar3);
  }
LAB_41debce6:
  return (int)param_2 >> 1;
}

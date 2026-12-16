// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0，操作全局量 LAB_0006e9ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006e944
// 地址：0x6e944
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0006e944(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;

  piVar12 = (int *)*param_2;
  iVar14 = *(int *)(param_1 + 0x2c);
  iVar16 = 0;
  iVar15 = piVar12[0x12];
  iVar5 = piVar12[0x11];
  piVar10 = (int *)param_2[1];
  param_3 = param_3 * iVar15;
  iVar1 = FUN_0007cfe0(param_3,param_4);
  iVar15 = FUN_0007cfe0(param_3 + iVar15,param_4);
  if (iVar1 < iVar15) {
    do {
      while( true ) {
        iVar6 = iVar1 >> (*(uint *)(iVar14 + 0x10) & 0xff);
        iVar7 = piVar12[10] * iVar6;
        iVar2 = piVar12[2];
        iVar4 = piVar12[8] * iVar1;
        if (0 < iVar5) break;
LAB_0006e9ec:
        iVar1 = iVar1 + 1;
        if (iVar15 == iVar1) {
          return iVar16;
        }
      }
      pbVar13 = (byte *)(*piVar12 + iVar4);
      iVar17 = *piVar12 + iVar5;
      iVar6 = piVar12[9] * iVar6 + piVar12[1];
      if (piVar10 == (int *)0x0) {
        pbVar3 = pbVar13;
        do {
          pbVar8 = pbVar3 + 1;
          iVar11 = (int)pbVar3 - (int)pbVar13 >> (*(uint *)(iVar14 + 0xc) & 0xff);
          if (((0xdb < *pbVar3 - 0x10) || (0xe0 < *(byte *)(iVar6 + iVar11) - 0x10)) ||
             (0xe0 < *(byte *)(iVar2 + iVar7 + iVar11) - 0x10)) {
            iVar16 = iVar16 + 1;
          }
          pbVar3 = pbVar8;
        } while ((byte *)(iVar4 + iVar17) != pbVar8);
        goto LAB_0006e9ec;
      }
      pbVar3 = pbVar13;
      do {
        pbVar8 = pbVar3 + 1;
        iVar11 = (int)pbVar3 - (int)pbVar13 >> (*(uint *)(iVar14 + 0xc) & 0xff);
        if (((0xdb < *pbVar3 - 0x10) || (0xe0 < *(byte *)(iVar6 + iVar11) - 0x10)) ||
           (0xe0 < *(byte *)(iVar2 + iVar7 + iVar11) - 0x10)) {
          iVar16 = iVar16 + 1;
          iVar9 = iVar1 >> (*(uint *)(iVar14 + 0x10) & 0xff);
          *(char *)(piVar10[8] * iVar1 + *piVar10 + ((int)pbVar3 - (int)pbVar13)) =
               (char)*(undefined4 *)(iVar14 + 0x2c);
          *(char *)(piVar10[9] * iVar9 + piVar10[1] + iVar11) = (char)*(undefined4 *)(iVar14 + 0x30)
          ;
          *(char *)(piVar10[10] * iVar9 + piVar10[2] + iVar11) =
               (char)*(undefined4 *)(iVar14 + 0x34);
        }
        pbVar3 = pbVar8;
      } while ((byte *)(iVar17 + iVar4) != pbVar8);
      iVar1 = iVar1 + 1;
    } while (iVar15 != iVar1);
  }
  return iVar16;
}

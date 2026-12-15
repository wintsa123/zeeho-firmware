// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d5c0、FUN_000355e4、FUN_0001cfe0，使用字符串 "foreign key mismatch - "%w" referencing "%w""，并访问全局量 DAT_000842d0，根据条件分支处理。
// 名称：FUN_000384e0
// 地址：0x384e0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_000384e0(undefined4 *param_1,int param_2,undefined4 *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  int iVar14;
  uint local_50;
  short *local_4c;

  uVar13 = param_3[5];
  pbVar10 = (byte *)param_3[10];
  if (uVar13 == 1) {
    if (-1 < *(short *)(param_2 + 0x20)) {
      if (pbVar10 == (byte *)0x0) {
        return 0;
      }
      pbVar5 = *(byte **)(*(int *)(param_2 + 4) + *(short *)(param_2 + 0x20) * 0x10);
      uVar11 = (uint)*pbVar5;
      if ((&DAT_000842d0)[uVar11] == (&DAT_000842d0)[*pbVar10]) {
        pbVar6 = pbVar10;
        do {
          if (uVar11 == 0) {
            return 0;
          }
          pbVar5 = pbVar5 + 1;
          uVar11 = (uint)*pbVar5;
          pbVar6 = pbVar6 + 1;
        } while ((&DAT_000842d0)[uVar11] == (&DAT_000842d0)[*pbVar6]);
      }
    }
    param_5 = (int *)0x0;
  }
  else if (param_5 != (int *)0x0) {
    piVar2 = (int *)FUN_0001d5c0(*param_1,param_1,uVar13 << 2,0);
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    *param_5 = (int)piVar2;
    param_5 = piVar2;
  }
  iVar14 = *(int *)(param_2 + 8);
  do {
    while( true ) {
      if (iVar14 == 0) {
        if (*(char *)((int)param_1 + 0x96) == '\0') {
          FUN_000355e4(param_1,"foreign key mismatch - \"%w\" referencing \"%w\"",
                       *(undefined4 *)*param_3,param_3[2]);
        }
        FUN_0001cfe0(*param_1,param_5);
        return 1;
      }
      if ((*(ushort *)(iVar14 + 0x32) == uVar13) && (*(char *)(iVar14 + 0x36) != '\0')) break;
LAB_0003853e:
      iVar14 = *(int *)(iVar14 + 0x14);
    }
    if (pbVar10 == (byte *)0x0) {
      if ((*(byte *)(iVar14 + 0x37) & 3) != 2) goto LAB_0003853e;
      if ((param_5 != (int *)0x0) && (uVar13 != 0)) {
        piVar2 = param_5;
        do {
          piVar1 = param_3 + 9;
          param_3 = param_3 + 2;
          piVar7 = piVar2 + 1;
          *piVar2 = *piVar1;
          piVar2 = piVar7;
        } while (piVar7 != param_5 + uVar13);
      }
LAB_00038586:
      *param_4 = iVar14;
      return 0;
    }
    if (uVar13 == 0) {
      local_50 = 0;
    }
    else {
      local_50 = 0;
      local_4c = (short *)(*(int *)(iVar14 + 4) + -2);
LAB_000385b4:
      local_4c = local_4c + 1;
      if (-1 < *local_4c) {
        iVar3 = *local_4c * 0x10;
        pcVar8 = *(char **)(*(int *)(param_2 + 4) + iVar3 + 8);
        if ((byte *)pcVar8 == (byte *)0x0) {
          pcVar8 = "BINARY";
          cVar12 = 'b';
        }
        else {
          cVar12 = (&DAT_000842d0)[(byte)*pcVar8];
        }
        pbVar5 = *(byte **)(*(int *)(iVar14 + 0x20) + local_50 * 4);
        uVar11 = (uint)*pbVar5;
        if ((&DAT_000842d0)[uVar11] == cVar12) {
          while (uVar11 != 0) {
            pbVar5 = pbVar5 + 1;
            uVar11 = (uint)*pbVar5;
            pcVar8 = pcVar8 + 1;
            if ((&DAT_000842d0)[uVar11] != (&DAT_000842d0)[(byte)*pcVar8]) goto joined_r0x00038686;
          }
          pbVar5 = *(byte **)(*(int *)(param_2 + 4) + iVar3);
          uVar11 = 0;
          do {
            pbVar6 = (byte *)param_3[uVar11 * 2 + 10];
            uVar9 = (uint)*pbVar6;
            if ((&DAT_000842d0)[uVar9] == (&DAT_000842d0)[*pbVar5]) {
              pbVar4 = pbVar5;
              do {
                if (uVar9 == 0) {
                  if (param_5 != (int *)0x0) {
                    param_5[local_50] = param_3[uVar11 * 2 + 9];
                  }
                  if (uVar13 == uVar11) goto joined_r0x00038686;
                  local_50 = local_50 + 1;
                  if (uVar13 == local_50) goto LAB_00038586;
                  goto LAB_000385b4;
                }
                pbVar6 = pbVar6 + 1;
                uVar9 = (uint)*pbVar6;
                pbVar4 = pbVar4 + 1;
              } while ((&DAT_000842d0)[uVar9] == (&DAT_000842d0)[*pbVar4]);
            }
            uVar11 = uVar11 + 1;
          } while (uVar13 != uVar11);
        }
      }
    }
joined_r0x00038686:
    if (uVar13 == local_50) goto LAB_00038586;
    iVar14 = *(int *)(iVar14 + 0x14);
  } while( true );
}

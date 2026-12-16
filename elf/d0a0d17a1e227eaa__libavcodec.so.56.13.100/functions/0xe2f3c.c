// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、avpriv_report_missing_feature，使用字符串 "Incorrect mode VLC "，并访问全局量 DAT_006ab758，根据条件分支处理。
// 名称：FUN_000e2f3c
// 地址：0xe2f3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int * FUN_000e2f3c(undefined4 param_1,int *param_2,uint param_3,int *param_4,int *param_5,
                  uint *param_6)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  int *local_48;
  uint local_44;

  iVar2 = DAT_006ab758;
  puVar11 = param_6 + 1;
  uVar4 = *param_6;
  if (param_3 == 0) {
    *param_4 = 0;
    piVar17 = (int *)0x0;
  }
  else {
    iVar15 = *param_2;
    piVar17 = (int *)0x0;
    local_44 = 0;
    uVar3 = 0;
    local_48 = param_4;
LAB_000e2f6e:
    do {
      uVar6 = param_2[2];
      uVar16 = param_2[4];
      uVar13 = *(uint *)(iVar15 + (uVar6 >> 3));
      uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                uVar13 >> 0x18) << (uVar6 & 7)) >> 0x17;
      iVar14 = (int)*(short *)(iVar2 + uVar13 * 4);
      uVar6 = (int)*(short *)(iVar2 + uVar13 * 4 + 2) + uVar6;
      if (uVar16 <= uVar6) {
        uVar6 = uVar16;
      }
      param_2[2] = uVar6;
      if (iVar14 == -1) {
        av_log(param_1,0x10,"Incorrect mode VLC\n");
        return (int *)0xbebbb1b7;
      }
      if (iVar14 == 0) {
        if (uVar4 < param_3) {
          uVar13 = uVar4 + *puVar11;
          piVar7 = (int *)(uVar13 - uVar3);
          if (uVar13 < param_3) {
            puVar1 = puVar11 + 1;
            puVar11 = puVar11 + 2;
            uVar4 = uVar13 + *puVar1;
          }
          else {
            puVar11 = puVar11 + 1;
            uVar4 = uVar13;
          }
        }
        else {
          piVar7 = (int *)(uVar4 - uVar3);
          uVar13 = uVar4;
        }
        if (param_3 < uVar13) {
LAB_000e3168:
          av_log(param_1,0x10,"Run went out of bounds\n");
          return (int *)0xbebbb1b7;
        }
        piVar17 = (int *)((int)piVar17 + (int)piVar7);
      }
      else if (iVar14 == 1) {
        piVar8 = local_48 + 2;
        uVar13 = uVar3;
        while( true ) {
          uVar3 = 0;
          iVar14 = (&DAT_006ab768)[local_44 * 4];
          do {
            uVar12 = uVar6 + 9;
            uVar9 = *(uint *)(iVar15 + (uVar6 >> 3));
            uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18) << (uVar6 & 7)) >> 0x17;
            iVar18 = (int)*(short *)(iVar14 + uVar9 * 4);
            iVar10 = (int)*(short *)(iVar14 + uVar9 * 4 + 2);
            if (iVar10 < 0) {
              uVar6 = uVar12;
              if (uVar16 <= uVar12) {
                uVar6 = uVar16;
              }
              uVar9 = *(uint *)(iVar15 + (uVar6 >> 3));
              iVar10 = (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8
                         | uVar9 >> 0x18) << (uVar6 & 7)) >> (iVar10 + 0x20U & 0xff)) + iVar18;
              iVar18 = (int)*(short *)(iVar14 + iVar10 * 4);
              iVar10 = (int)*(short *)(iVar14 + iVar10 * 4 + 2);
            }
            uVar6 = uVar6 + iVar10;
            uVar3 = uVar3 + iVar18;
            if (uVar16 <= uVar6) {
              uVar6 = uVar16;
            }
            param_2[2] = uVar6;
            if (iVar18 == -1) {
              av_log(param_1,0x10,"Incorrect code\n");
              return (int *)0xbebbb1b7;
            }
          } while (0x3f < iVar18);
          piVar7 = local_48 + 1;
          *local_48 = (int)piVar17 + uVar3;
          if (param_5 <= piVar7) goto LAB_000e3184;
          uVar13 = uVar13 + uVar3;
          if (uVar3 < uVar13) {
            uVar3 = uVar13;
          }
          if (param_3 < uVar3) goto LAB_000e3168;
          local_44 = local_44 ^ 1;
          local_48 = piVar7;
          if (piVar7 == piVar8) break;
          uVar16 = param_2[4];
          piVar17 = (int *)0x0;
          uVar6 = param_2[2];
        }
        piVar17 = (int *)0x0;
      }
      else {
        if (iVar14 - 9U < 2) {
          avpriv_report_missing_feature(param_1,"Special modes support");
          return (int *)0xbaa8beb0;
        }
        puVar1 = puVar11 + -1;
        uVar13 = iVar14 + (uVar4 - 5);
        puVar11 = puVar11 + -1;
        uVar3 = uVar13 - uVar3;
        uVar4 = uVar4 - *puVar1;
        uVar6 = uVar3;
        if (uVar3 < uVar13) {
          uVar6 = uVar13;
        }
        if (param_3 < uVar6) goto LAB_000e3168;
        piVar7 = local_48 + 1;
        *local_48 = uVar3 + (int)piVar17;
        if (param_5 <= piVar7) {
LAB_000e3184:
          av_log(param_1,0x10,"Run overrun\n");
          return (int *)0xbebbb1b7;
        }
        piVar17 = (int *)0x0;
        local_44 = local_44 ^ 1;
        local_48 = piVar7;
      }
      bVar20 = uVar13 < uVar4;
      uVar3 = uVar4;
      if (!bVar20) {
        uVar3 = param_3;
      }
      bVar19 = uVar13 == uVar3;
      bVar21 = param_3 < uVar13;
      if ((!bVar20 && !bVar21) && !bVar19) {
        piVar7 = (int *)0x1;
      }
      if ((bVar20 || bVar21) || bVar19) {
        piVar7 = (int *)0x0;
      }
      puVar1 = puVar11;
      uVar3 = uVar13;
      if ((!bVar20 && !bVar21) && !bVar19) {
        do {
          puVar11 = puVar1 + 2;
          uVar4 = uVar4 + *puVar1 + puVar1[1];
          puVar1 = puVar11;
        } while (uVar4 <= uVar13);
        goto LAB_000e2f6e;
      }
    } while (uVar13 < param_3);
    *local_48 = (int)piVar17;
    if (piVar17 != (int *)0x0) {
      piVar5 = local_48 + 1;
      piVar8 = piVar5;
      if (piVar5 < param_5) {
        piVar17 = piVar7;
        piVar8 = local_48;
      }
      if (piVar5 < param_5) {
        piVar8[1] = (int)piVar7;
      }
      else {
        piVar17 = (int *)0xffffffff;
        av_log(param_1,0x10,"Run overrun\n");
      }
    }
  }
  return piVar17;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，操作全局量 LAB_0014f8ac、LAB_0014fb5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0014f7b0
// 地址：0x14f7b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0014f7b0(int *param_1,int *param_2,int param_3,uint param_4,byte param_5,byte param_6,
                 byte param_7,ushort param_8)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  short sVar12;
  uint uVar13;
  uint uVar14;
  short *psVar15;
  short sVar16;
  uint uVar17;
  uint uVar18;
  short asStack_4e [17];
  int local_2c;

  uVar18 = (uint)param_5;
  uVar14 = (uint)param_6;
  uVar17 = (uint)param_8;
  local_2c = __stack_chk_guard;
  if (param_3 == 1) {
    if (param_4 <= uVar18) {
      uVar3 = param_4;
      do {
        if (uVar14 != 0) {
          iVar11 = *(int *)(*param_1 + uVar3 * 4);
          psVar7 = asStack_4e + (short)uVar3 * 8;
          psVar15 = (short *)(iVar11 + -2);
          do {
            psVar15 = psVar15 + 1;
            psVar7 = psVar7 + 1;
            *psVar7 = *psVar15;
          } while (psVar15 != (short *)(iVar11 + (uVar14 - 1 & 0xff) * 2));
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 <= uVar18);
      goto LAB_0014f8ac;
    }
LAB_0014fb5c:
    sVar12 = 0;
  }
  else {
    if (uVar18 < param_4) goto LAB_0014fb5c;
    uVar3 = param_4;
    do {
      if (uVar14 != 0) {
        uVar5 = 0;
        psVar15 = (short *)(*(int *)(*param_1 + (short)uVar3 * 4) + -2);
        do {
          while( true ) {
            psVar15 = psVar15 + 1;
            if (*psVar15 == 0) break;
            if (uVar14 == 4) {
              cVar2 = (&UNK_00311b04)[(short)(ushort)param_7 * 4 + uVar5];
            }
            else {
              cVar2 = (&DAT_00311b14)[(short)(ushort)param_7 * 8 + uVar5];
            }
            sVar12 = *psVar15 - (short)cVar2;
            if (sVar12 < 1) {
              asStack_4e[uVar3 * 8 + uVar5 + 1] = sVar12;
            }
            else {
              asStack_4e[uVar3 * 8 + uVar5 + 1] = sVar12 >> 1;
            }
            uVar5 = uVar5 + 1;
            if (uVar14 <= (uVar5 & 0xff)) goto LAB_0014f89e;
          }
          asStack_4e[(short)uVar3 * 8 + uVar5 + 1] = -5;
          uVar5 = uVar5 + 1;
        } while ((uVar5 & 0xff) < uVar14);
      }
LAB_0014f89e:
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 <= uVar18);
LAB_0014f8ac:
    sVar12 = 0;
    uVar3 = param_4;
    do {
      if (uVar14 != 0) {
        psVar15 = asStack_4e + (short)uVar3 * 8;
        do {
          psVar15 = psVar15 + 1;
          if (sVar12 < *psVar15) {
            sVar12 = *psVar15;
          }
        } while (psVar15 != asStack_4e + (short)uVar3 * 8 + (uVar14 - 1 & 0xff) + 1);
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 <= uVar18);
  }
  uVar5 = 0;
  uVar3 = 0;
  do {
    if (uVar18 < param_4) {
      uVar8 = 0;
      uVar13 = uVar8;
    }
    else {
      uVar8 = 0;
      iVar11 = sVar12 + 1;
      uVar13 = param_4;
      do {
        if (uVar14 != 0) {
          psVar15 = asStack_4e + (short)uVar13 * 8;
          do {
            while( true ) {
              psVar15 = psVar15 + 1;
              iVar6 = (int)*psVar15;
              if ((iVar11 < iVar6) && (iVar6 <= sVar12 + 0xf)) break;
              if (iVar6 == iVar11) {
                uVar8 = uVar8 + 2 & 0xffff;
              }
              if (psVar15 == asStack_4e + (uVar14 - 1 & 0xff) + uVar13 * 8 + 1) goto LAB_0014f960;
            }
            uVar8 = uVar8 + 1 & 0xffff;
          } while (psVar15 != asStack_4e + (uVar14 - 1 & 0xff) + uVar13 * 8 + 1);
        }
LAB_0014f960:
        uVar13 = uVar13 + 1 & 0xff;
      } while (uVar13 <= uVar18);
      uVar13 = (uint)(short)uVar8;
    }
    if ((int)uVar17 < (int)(uVar13 + uVar5)) break;
    uVar8 = uVar3 + uVar8;
    sVar12 = sVar12 + -1;
    uVar3 = uVar8 & 0xffff;
    uVar5 = (uint)(short)uVar8;
  } while (uVar5 != uVar17);
  if (param_4 <= uVar18) {
    iVar11 = (uVar14 - 1 & 0xff) * 2;
    uVar13 = param_4;
    do {
      if (uVar14 != 0) {
        iVar6 = *param_2;
        iVar9 = -2;
        psVar15 = asStack_4e + (short)uVar13 * 8;
        do {
          while( true ) {
            psVar15 = psVar15 + 1;
            iVar9 = iVar9 + 2;
            if ((int)*psVar15 <= sVar12 + 1) break;
            sVar16 = *psVar15 - sVar12;
            if (0xf < sVar16) {
              sVar16 = 0x10;
            }
            *(short *)(*(int *)(iVar6 + uVar13 * 4) + iVar9) = sVar16;
            if (iVar9 == iVar11) goto LAB_0014fa0e;
          }
          *(undefined2 *)(*(int *)(iVar6 + uVar13 * 4) + iVar9) = 0;
        } while (iVar9 != iVar11);
      }
LAB_0014fa0e:
      uVar13 = uVar13 + 1 & 0xff;
    } while (uVar13 <= uVar18);
  }
  if ((uVar14 != 0) && ((int)uVar5 < (int)uVar17)) {
    uVar8 = uVar14 - 1 & 0xff;
    uVar13 = 0;
    do {
      if (param_4 <= uVar18) {
        if ((int)uVar5 < (int)uVar17) {
          iVar11 = uVar13 * 2;
          iVar6 = *param_2;
          uVar10 = param_4;
          while( true ) {
            iVar9 = *(int *)(iVar6 + uVar10 * 4);
            if (*(ushort *)(iVar9 + iVar11) - 2 < 0xe) {
              uVar5 = uVar3 + 1;
              uVar3 = uVar5 & 0xffff;
              *(ushort *)(iVar9 + iVar11) = *(ushort *)(iVar9 + iVar11) + 1;
              uVar5 = (uint)(short)uVar5;
            }
            else if (((int)asStack_4e[uVar13 + uVar10 * 8 + 1] == sVar12 + 1) &&
                    ((int)(uVar5 + 1) < (int)uVar17)) {
              uVar5 = uVar3 + 2;
              *(undefined2 *)(iVar9 + iVar11) = 2;
              uVar3 = uVar5 & 0xffff;
              uVar5 = (uint)(short)uVar5;
            }
            uVar10 = uVar10 + 1 & 0xff;
            if (uVar18 < uVar10) break;
            if ((int)uVar17 <= (int)uVar5) goto LAB_0014fac0;
          }
          goto LAB_0014faa4;
        }
LAB_0014fac0:
        if (uVar13 == uVar8) {
LAB_0014fac4:
          if ((int)uVar5 < (int)uVar17) {
            iVar11 = 0;
            goto LAB_0014fad6;
          }
        }
        break;
      }
LAB_0014faa4:
      if (uVar13 == uVar8) goto LAB_0014fac4;
      uVar13 = uVar13 + 1;
    } while ((int)uVar5 < (int)uVar17);
  }
LAB_0014fab0:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
  while( true ) {
    if (iVar11 == (uVar14 - 1 & 0xff) * 2) break;
    uVar5 = (uint)(short)uVar3;
    iVar11 = iVar11 + 2;
    if ((int)uVar17 <= (int)uVar5) break;
LAB_0014fad6:
    if (param_4 <= uVar18) {
      if ((int)uVar17 <= (int)uVar5) break;
      iVar6 = *param_2;
      uVar5 = param_4;
      while( true ) {
        iVar9 = *(int *)(iVar6 + uVar5 * 4);
        uVar5 = uVar5 + 1 & 0xff;
        uVar1 = *(ushort *)(iVar9 + iVar11);
        uVar4 = uVar1;
        if (uVar1 < 0x10) {
          uVar4 = uVar1 + 1;
          uVar3 = uVar3 + 1 & 0xffff;
        }
        if (uVar1 < 0x10) {
          *(ushort *)(iVar9 + iVar11) = uVar4;
        }
        if (uVar18 < uVar5) break;
        if ((int)uVar17 <= (int)(short)uVar3) goto LAB_0014fab0;
      }
    }
  }
  goto LAB_0014fab0;
}

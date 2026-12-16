// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41011190、FUN_41010b3c、FUN_41011bec、FUN_41012e90、realloc，使用字符串 "errno != ERANGE || buf != NULL || size != 0"，并访问全局量 LAB_41011298，根据条件分支处理。
// 名称：FUN_41011268
// 地址：0x41011268
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41011268(char *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  char *__ptr;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  int local_d0;
  int iStack_cc;
  char *local_b4;
  int local_b0;
  int iStack_ac;
  int local_90;
  int iStack_8c;
  uint local_80;
  int local_30;
  int iStack_2c;

  uVar7 = FUN_41011190();
  if (uVar7 < 0xfffff001) {
    if (0 < (int)uVar7) {
      if (*param_1 == '/') {
        return param_1;
      }
      goto LAB_41011298;
    }
    if (uVar7 == 0) goto LAB_41011298;
  }
  else {
    DAT_41029954 = -uVar7;
  }
  if (DAT_41029954 != 0x24) {
    if ((DAT_41029954 == 0x22) && (param_1 == (char *)0x0 && param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("errno != ERANGE || buf != NULL || size != 0",
                   "../sysdeps/unix/sysv/linux/getcwd.c",0x79,"__getcwd");
    }
    return (char *)0x0;
  }
LAB_41011298:
  iVar3 = DAT_41029954;
  __ptr = param_1 + param_2;
  __ptr[-1] = '\0';
  iVar8 = FUN_41011bec(3,&DAT_41017eec,&local_90);
  iVar14 = local_30;
  iVar16 = iStack_8c;
  iVar17 = local_90;
  if (-1 < iVar8) {
    local_d0 = local_90;
    iStack_cc = iStack_8c;
    iVar9 = FUN_41011bec(3,&DAT_41017ef0,&local_90);
    iVar5 = local_30;
    iVar4 = iStack_8c;
    iVar8 = local_90;
    if (-1 < iVar9) {
      local_b4 = __ptr + -1;
      bVar18 = iVar16 != iStack_8c;
      bVar19 = iVar17 != local_90;
      bVar20 = iVar14 != local_30;
      if (!bVar20 && (!bVar18 && !bVar19)) {
LAB_41011544:
        if (local_b4 == param_1 + param_2 + -1) {
          local_b4[-1] = '/';
          local_b4 = local_b4 + -1;
        }
        FUN_41012e90(param_1,local_b4,(int)__ptr - (int)local_b4);
        if (param_2 == 0) {
          pcVar13 = realloc(__ptr,(int)__ptr - (int)local_b4);
          param_1 = __ptr;
          if (pcVar13 != (char *)0x0) {
            param_1 = pcVar13;
          }
        }
        DAT_41029954 = iVar3;
        return param_1;
      }
      iVar16 = 0;
      iVar17 = -100;
LAB_41011324:
      iVar17 = FUN_41011e40(iVar17,&DAT_41017ef4,0x80000);
      if (iVar17 < 0) {
        if (iVar16 != 0) {
LAB_410114c8:
          iVar3 = DAT_41029954;
          FUN_41011848(iVar16);
          DAT_41029954 = iVar3;
        }
      }
      else {
        iVar10 = FUN_41011bc0(3,iVar17,&local_90);
        iVar9 = DAT_41029954;
        if (iVar10 < 0) {
          if (iVar16 != 0) {
            FUN_41011848(iVar16);
          }
        }
        else {
          if ((iVar16 == 0) || (iVar16 = FUN_41011848(iVar16), iVar16 == 0)) {
            iVar6 = local_30;
            iVar10 = iStack_8c;
            iVar9 = local_90;
            iVar16 = FUN_41011a1c(iVar17);
            if (iVar16 != 0) {
              uVar21 = VectorShiftRight(CONCAT44(iVar14,iVar14),0x20);
              bVar1 = bVar20 || (bVar18 || bVar19);
LAB_41011380:
              do {
                DAT_41029954 = 0;
                piVar11 = (int *)FUN_41011870(iVar16);
                while (piVar11 != (int *)0x0) {
                  if (((*(byte *)((int)piVar11 + 10) & 0xfb) != 0) ||
                     ((*(char *)((int)piVar11 + 0xb) == '.' &&
                      (((char)piVar11[3] == '\0' || ((short)piVar11[3] == 0x2e))))))
                  goto LAB_41011380;
                  bVar2 = bVar1;
                  if (iVar10 != iStack_cc || iVar9 != local_d0) {
                    bVar2 = false;
                  }
                  if ((!bVar2) || (*piVar11 == iVar14)) {
                    iVar15 = (int)piVar11 + 0xb;
                    iVar12 = FUN_41011754(3,iVar17,iVar15,&local_90,0x100);
                    if ((iVar12 < 0) ||
                       (((local_80 & 0xf000) != 0x4000 ||
                        (iStack_8c != iStack_cc || local_90 != local_d0)))) goto LAB_41011380;
                    local_b0 = (int)uVar21;
                    iStack_ac = (int)((ulonglong)uVar21 >> 0x20);
                    if (iStack_2c != iStack_ac || local_30 != local_b0) goto LAB_41011380;
                    uVar7 = FUN_41012980(iVar15);
                    if ((uint)((int)local_b4 - (int)param_1) <= uVar7) {
                      DAT_41029954 = 0x22;
                      goto LAB_410114c8;
                    }
                    iVar14 = (int)local_b4 - uVar7;
                    local_b4 = (char *)(iVar14 + -1);
                    iVar14 = FUN_41013380(iVar14,iVar15,uVar7);
                    *(undefined1 *)(iVar14 + -1) = 0x2f;
                    if (!(iVar5 == iVar6 && (iVar4 == iVar10 && iVar8 == iVar9))) {
                      local_d0 = iVar9;
                      iStack_cc = iVar10;
                      iVar14 = iVar6;
                      goto LAB_41011324;
                    }
                    iVar17 = FUN_41011848(iVar16);
                    if (iVar17 != 0) {
                      return (char *)0x0;
                    }
                    goto LAB_41011544;
                  }
                  DAT_41029954 = 0;
                  piVar11 = (int *)FUN_41011870(iVar16);
                  bVar1 = bVar2;
                }
                if (DAT_41029954 != 0) goto LAB_410114c8;
                if (!bVar1) {
                  DAT_41029954 = 2;
                  goto LAB_410114c8;
                }
                FUN_410118e0(iVar16);
                bVar1 = false;
              } while( true );
            }
          }
          iVar9 = DAT_41029954;
        }
        FUN_41011cd4(iVar17);
        DAT_41029954 = iVar9;
      }
    }
  }
  return (char *)0x0;
}

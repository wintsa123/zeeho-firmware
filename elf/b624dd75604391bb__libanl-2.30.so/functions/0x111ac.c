// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00011134、free、FUN_000115e0、__libc_fatal、pthread_mutex_lock，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 DAT_000230c8，根据条件分支处理。
// 名称：FUN_000111ac
// 地址：0x111ac
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int * FUN_000111ac(int *param_1)

{
  int *extraout_r0;
  int *piVar1;
  int iVar2;
  uint uVar3;
  __pid_t _Var4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int extraout_r3;
  int iVar11;
  undefined4 extraout_r3_00;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  bool bVar18;
  int iVar19;
  int *piVar20;
  undefined4 uVar21;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar22;
  int aiStack_110 [4];
  int aiStack_100 [2];
  undefined1 auStack_f8 [8];
  undefined4 auStack_f0 [15];
  int aiStack_b4 [23];
  int aiStack_58 [2];
  int **ppiStack_50;
  int *piStack_4c;
  int iStack_48;
  int *piStack_44;
  int *piStack_40;
  int aiStack_3c [2];
  int *piStack_34;
  int iStack_30;
  int iStack_2c;

  piVar14 = (int *)param_1[3];
  do {
    while( true ) {
      piVar20 = piVar14;
      if (piVar20 == (int *)0x0) {
        return param_1;
      }
      piVar14 = (int *)*piVar20;
      param_1 = (int *)piVar20[2];
      if (param_1 == (int *)0x0) break;
      iVar10 = *(int *)piVar20[1] + -1;
      *(int *)piVar20[1] = iVar10;
      if (iVar10 == 0) {
        FUN_00011134(param_1,piVar20[3]);
        free((void *)piVar20[1]);
        param_1 = extraout_r0;
      }
    }
    param_1 = (int *)piVar20[1];
  } while ((((*param_1 == 0) || (iVar10 = *param_1, *param_1 = iVar10 + -1, iVar10 + -1 != 0)) ||
           (param_1 = (int *)FUN_000115e0(param_1,0x81,1), param_1 < (int *)0xfffff001)) ||
          (param_1 = (int *)((int)param_1 + 0x16), ((uint)param_1 & 0xfffffff7) == 0));
  lVar22 = __libc_fatal("The futex facility returned an unexpected error code.\n");
  iVar10 = (int)((ulonglong)lVar22 >> 0x20);
  piVar1 = (int *)lVar22;
  iStack_2c = extraout_r3 >> 0x11;
  iVar19 = iVar10 * 4;
  piVar5 = (int *)((int)aiStack_b4 + (iVar10 * -4 + 0xeU) * 4 + 0x24U);
  piStack_40 = (int *)0x1;
  iVar10 = -(iVar19 + 7U & 0xfffffff8);
  piVar8 = (int *)((int)piVar5 + iVar10);
  piStack_34 = piVar14;
  iStack_30 = (int)piVar20;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
  if (0xffffffff < lVar22) {
    piVar14 = piVar1 + -1;
    ppiStack_50 = &piStack_40;
    bVar18 = true;
    piVar20 = piVar5;
    piStack_4c = (int *)((int)piVar5 + iVar10);
    iStack_48 = iVar19;
    piStack_44 = piVar5;
    do {
      piVar14 = piVar14 + 1;
      piVar17 = piStack_4c;
      iVar11 = iStack_48;
      piVar15 = piStack_44;
      if ((*piVar14 != 0) && (*(int *)(*piVar14 + 0x10) == -100)) {
        iVar2 = FUN_00010e30();
        *piVar8 = iVar2;
        piVar17 = piStack_4c;
        iVar11 = iStack_48;
        piVar15 = piStack_44;
        if (iVar2 != 0) {
          iVar11 = *(int *)(iVar2 + 0xc);
          bVar18 = false;
          piVar20[2] = 0;
          piVar20[3] = 0;
          *piVar20 = iVar11;
          piVar20[1] = (int)ppiStack_50;
          *(int **)(iVar2 + 0xc) = piVar20;
          piVar17 = piStack_4c;
          iVar11 = iStack_48;
          piVar15 = piStack_44;
        }
      }
      piVar20 = piVar20 + 4;
      piVar8 = piVar8 + 1;
      piStack_4c = piVar17;
      iStack_48 = iVar11;
      piStack_44 = piVar15;
    } while ((int *)((int)piVar5 + iVar19 + iVar10) != piVar8);
    if (!bVar18) {
      pthread_setcancelstate(1,aiStack_3c);
      iVar19 = 0;
      if (piStack_40 != (int *)0x0) {
        piStack_44 = piStack_40;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
        piVar14 = piStack_44;
        while (uVar3 = FUN_000115e0(&piStack_40,0x80,piVar14), 0xfffff000 < uVar3) {
          if (uVar3 != 0xfffffff5) {
            if (uVar3 == 0xfffffffc) {
              iVar19 = 4;
            }
            else {
              if (uVar3 != 0xffffff92) {
                __libc_fatal("The futex facility returned an unexpected error code.\n");
                iVar2 = (int)aiStack_58 >> 10;
                *(undefined4 *)((int)piVar5 + iVar10 + -4) = 0x113b1;
                *(undefined **)((int)piVar5 + iVar10 + -8) = &DAT_000230c8;
                *(undefined4 *)((int)piVar5 + iVar10 + -0xc) = 0;
                *(int *)((int)piVar5 + iVar10 + -0x10) = iVar11;
                *(int **)((int)piVar5 + iVar10 + -0x14) = piVar17;
                *(int **)((int)piVar5 + iVar10 + -0x18) = aiStack_58;
                *(int ***)((int)piVar5 + iVar10 + -0x1c) = &piStack_40;
                *(int **)((int)piVar5 + iVar10 + -0x20) = piVar15;
                *(int *)((int)piVar5 + iVar10 + -0x24) = (int)piVar15 << 2;
                *(int *)((int)piVar5 + iVar10 + -0x7c) = iVar2 * 4;
                *(undefined4 *)((int)piVar5 + iVar10 + -0x78) = extraout_r3_00;
                iVar19 = -(iVar2 * 4 + 7U & 0xfffffff8);
                piVar14 = (int *)((int)piVar5 + iVar19 + iVar10 + -0x80);
                *(undefined4 *)((int)piVar5 + iVar10 + -0x70) = 0;
                if ((int)piVar1 + 7U < 2) {
                  if (*(int *)((int)piVar5 + iVar10 + -0x78) == 0) {
                    *(int *)((int)piVar5 + iVar10 + -0x78) = (int)piVar5 + iVar10 + -0x68;
                    *(undefined4 *)((int)piVar5 + iVar10 + -0x60) = 1;
                  }
                  *(undefined **)((int)piVar5 + iVar10 + -0x74) = &DAT_000230c8;
                  pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
                  if (iVar2 < 1) {
                    piVar20 = (int *)0x0;
                  }
                  else {
                    iVar11 = *(int *)((int)piVar5 + iVar10 + -0x7c);
                    piVar8 = (int *)((int)piVar1 + 3);
                    piVar20 = (int *)0x0;
                    do {
                      piVar8 = piVar8 + 1;
                      if (*piVar8 == 0) {
                        *piVar14 = 0;
                      }
                      else {
                        iVar6 = FUN_00010ea4();
                        *piVar14 = iVar6;
                        if (iVar6 == 0) {
                          piVar20 = (int *)0xfffffff5;
                        }
                        else {
                          *(int *)((int)piVar5 + iVar10 + -0x70) =
                               *(int *)((int)piVar5 + iVar10 + -0x70) + 1;
                        }
                      }
                      piVar14 = piVar14 + 1;
                    } while (piVar14 != (int *)((int)piVar5 + iVar11 + iVar19 + iVar10 + -0x80));
                  }
                  if (*(int *)((int)piVar5 + iVar10 + -0x70) == 0) {
                    *(undefined4 *)((int)piVar5 + iVar10 + -0x7c) = 0;
                    pthread_mutex_unlock(*(pthread_mutex_t **)((int)piVar5 + iVar10 + -0x74));
                    _Var4 = *(__pid_t *)((int)piVar5 + iVar10 + -0x7c);
                    if ((int)piVar1 + 7U == 1) {
                      if (*(int *)(*(int *)((int)piVar5 + iVar10 + -0x78) + 8) == 0) {
                        _Var4 = getpid();
                      }
                      FUN_00011134(*(undefined4 *)((int)piVar5 + iVar10 + -0x78),_Var4);
                    }
                  }
                  else {
                    if (piVar1 == (int *)0xfffffff9) {
                      puVar12 = (undefined4 *)
                                ((int)piVar5 + iVar2 * -0x10 + iVar19 + iVar10 + -0x80);
                      *(undefined4 *)((int)piVar5 + iVar10 + -0x70) = 0;
                      if (0 < iVar2) {
                        iVar11 = *(int *)((int)piVar5 + iVar10 + -0x7c);
                        piVar14 = (int *)((int)piVar5 + iVar19 + iVar10 + -0x80);
                        do {
                          piVar8 = piVar14 + 1;
                          iVar2 = *piVar14;
                          if (iVar2 != 0) {
                            uVar21 = *(undefined4 *)(iVar2 + 0xc);
                            iVar6 = *(int *)((int)piVar5 + iVar10 + -0x70);
                            puVar12[2] = 0;
                            puVar12[3] = 0;
                            *puVar12 = uVar21;
                            puVar12[1] = (int)piVar5 + iVar10 + -0x70;
                            *(int *)((int)piVar5 + iVar10 + -0x70) = iVar6 + 1;
                            *(undefined4 **)(iVar2 + 0xc) = puVar12;
                          }
                          puVar12 = puVar12 + 4;
                          piVar14 = piVar8;
                        } while (piVar8 != (int *)((int)piVar5 + iVar11 + iVar19 + iVar10 + -0x80));
                      }
                      pthread_setcancelstate(1,(int *)((int)piVar5 + iVar10 + -0x6c));
                      while (*(int *)((int)piVar5 + iVar10 + -0x70) != 0) {
                        iVar19 = *(int *)((int)piVar5 + iVar10 + -0x70);
                        if (iVar19 != 0) {
                          pthread_mutex_unlock(*(pthread_mutex_t **)((int)piVar5 + iVar10 + -0x74));
                          while (uVar3 = FUN_000115e0((int)piVar5 + iVar10 + -0x70,0x80,iVar19,0),
                                0xfffff000 < uVar3) {
                            if (uVar3 != 0xfffffff5) {
                              if ((uVar3 == 0xfffffffc) || (uVar3 == 0xffffff92)) break;
                              __libc_fatal("The futex facility returned an unexpected error code.\n"
                                          );
                            }
                            iVar19 = *(int *)((int)piVar5 + iVar10 + -0x70);
                            if (iVar19 == 0) break;
                          }
                          pthread_mutex_lock(*(pthread_mutex_t **)((int)piVar5 + iVar10 + -0x74));
                        }
                      }
                      pthread_setcancelstate(*(int *)((int)piVar5 + iVar10 + -0x6c),(int *)0x0);
                    }
                    else {
                      puVar12 = malloc(iVar2 * 0x10 + 0x44);
                      if (puVar12 == (undefined4 *)0x0) {
                        piVar20 = (int *)0xfffffffd;
                      }
                      else {
                        _Var4 = 0;
                        if (*(int *)(*(int *)((int)piVar5 + iVar10 + -0x78) + 8) == 0) {
                          _Var4 = getpid();
                        }
                        *(undefined4 *)((int)piVar5 + iVar10 + -0x70) = 0;
                        if (0 < iVar2) {
                          iVar11 = *(int *)((int)piVar5 + iVar10 + -0x7c);
                          puVar16 = puVar12;
                          piVar14 = (int *)((int)piVar5 + iVar19 + iVar10 + -0x80);
                          do {
                            piVar8 = piVar14 + 1;
                            iVar2 = *piVar14;
                            if (iVar2 != 0) {
                              uVar21 = *(undefined4 *)(iVar2 + 0xc);
                              iVar6 = *(int *)((int)piVar5 + iVar10 + -0x70);
                              puVar16[0x13] = puVar12 + 1;
                              puVar16[0x14] = _Var4;
                              puVar16[0x11] = uVar21;
                              puVar16[0x12] = puVar12;
                              *(int *)((int)piVar5 + iVar10 + -0x70) = iVar6 + 1;
                              *(undefined4 **)(iVar2 + 0xc) = puVar16 + 0x11;
                            }
                            puVar16 = puVar16 + 4;
                            piVar14 = piVar8;
                          } while (piVar8 != (int *)((int)piVar5 + iVar11 + iVar19 + iVar10 + -0x80)
                                  );
                        }
                        puVar16 = *(undefined4 **)((int)piVar5 + iVar10 + -0x78);
                        uVar21 = *puVar16;
                        uVar7 = puVar16[1];
                        uVar9 = puVar16[2];
                        uVar13 = puVar16[3];
                        *puVar12 = *(undefined4 *)((int)piVar5 + iVar10 + -0x70);
                        puVar12[1] = uVar21;
                        puVar12[2] = uVar7;
                        puVar12[3] = uVar9;
                        puVar12[4] = uVar13;
                        uVar21 = puVar16[5];
                        uVar7 = puVar16[6];
                        uVar9 = puVar16[7];
                        puVar12[5] = puVar16[4];
                        puVar12[6] = uVar21;
                        puVar12[7] = uVar7;
                        puVar12[8] = uVar9;
                        uVar21 = puVar16[9];
                        uVar7 = puVar16[10];
                        uVar9 = puVar16[0xb];
                        puVar12[9] = puVar16[8];
                        puVar12[10] = uVar21;
                        puVar12[0xb] = uVar7;
                        puVar12[0xc] = uVar9;
                        uVar21 = puVar16[0xd];
                        uVar7 = puVar16[0xe];
                        uVar9 = puVar16[0xf];
                        puVar12[0xd] = puVar16[0xc];
                        puVar12[0xe] = uVar21;
                        puVar12[0xf] = uVar7;
                        puVar12[0x10] = uVar9;
                      }
                    }
                    pthread_mutex_unlock(*(pthread_mutex_t **)((int)piVar5 + iVar10 + -0x74));
                  }
                }
                else {
                  puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                  piVar20 = (int *)0xfffffff5;
                  *puVar12 = 0x16;
                }
                return piVar20;
              }
              iVar19 = 0xb;
            }
            break;
          }
          piVar14 = piStack_40;
          if (piStack_40 == (int *)0x0) break;
        }
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
      }
      piVar14 = piVar1;
      do {
        while( true ) {
          piVar20 = piVar14 + 1;
          if ((((*piVar14 == 0) || (*(int *)(*piVar14 + 0x10) != -100)) ||
              (iVar10 = *piVar17, iVar10 == 0)) ||
             (piVar14 = *(int **)(iVar10 + 0xc), piVar14 == (int *)0x0)) break;
          if (piVar14 == piVar15) {
            piVar8 = (int *)(iVar10 + 0xc);
          }
          else {
            do {
              piVar8 = piVar14;
              piVar14 = (int *)*piVar8;
              if (piVar14 == (int *)0x0) goto LAB_000112de;
            } while (piVar15 != piVar14);
          }
          iVar10 = *piVar15;
          piVar15 = piVar15 + 4;
          piVar17 = piVar17 + 1;
          *piVar8 = iVar10;
          piVar14 = piVar20;
          if (piVar20 == (int *)(iVar11 + (int)piVar1)) goto LAB_00011326;
        }
LAB_000112de:
        piVar15 = piVar15 + 4;
        piVar17 = piVar17 + 1;
        piVar14 = piVar20;
      } while (piVar20 != (int *)(iVar11 + (int)piVar1));
LAB_00011326:
      pthread_setcancelstate(aiStack_3c[0],(int *)0x0);
      piVar14 = (int *)0x0;
      if (iVar19 != 0) {
        if (iVar19 == 4) {
          piVar14 = (int *)0xffffff98;
        }
        else {
          piVar14 = (int *)0xfffffff5;
        }
      }
      goto LAB_00011342;
    }
  }
  piVar14 = (int *)0xffffff99;
LAB_00011342:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
  return piVar14;
}

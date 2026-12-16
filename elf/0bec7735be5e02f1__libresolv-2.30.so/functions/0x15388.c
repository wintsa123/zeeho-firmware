// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、malloc、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "anscp != NULL || ansp2 == NULL"，并访问全局量 LAB_0001569c，根据条件分支处理。
// 名称：FUN_00015388
// 地址：0x15388
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_00015388(undefined4 *param_1,short *param_2,size_t param_3,short *param_4,size_t param_5,
                 short *param_6,size_t param_7,int *param_8,int *param_9,size_t *param_10,
                 uint *param_11,undefined4 *param_12)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  size_t sVar8;
  int *piVar9;
  short *__buf;
  uint extraout_r1;
  short *psVar10;
  byte bVar11;
  undefined4 *puVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_12c;
  uint local_118;
  uint local_100;
  uint local_f4;
  uint local_dc;
  uint local_d8;
  int local_d0;
  uint *local_c8;
  size_t *local_c4;
  int *local_c0;
  undefined4 local_b4;
  uint local_b0;
  int local_ac;
  int iStack_a8;
  int local_a4;
  undefined2 local_a0;
  ushort local_9e;
  short *local_9c;
  size_t local_98;
  short *local_94;
  size_t local_90;
  sockaddr sStack_8c;
  socklen_t local_70;
  size_t sStack_6c;
  short **local_68;
  undefined4 local_64;
  undefined4 local_60;
  size_t sStack_5c;
  undefined4 local_58;
  size_t sStack_54;
  undefined4 local_50;
  size_t sStack_4c;
  short **local_48;
  undefined4 local_44;
  undefined4 local_40;
  size_t sStack_3c;
  undefined4 local_38;
  size_t sStack_34;

  piVar23 = (int *)*param_1;
  uVar17 = piVar23[3];
  if (uVar17 == 0) {
    puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar12 = 3;
    return 0xffffffff;
  }
  if (param_4 == (short *)0x0) {
    iVar14 = 0xc;
  }
  else {
    iVar14 = 0x18;
  }
  if ((int)param_7 < iVar14) {
    puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar12 = 0x16;
    return 0xffffffff;
  }
  local_100 = piVar23[2];
  if ((int)(local_100 << 0x1c) < 0) {
    local_12c = 1;
    uVar1 = *(ushort *)(piVar23 + 0x73);
  }
  else {
    sVar8 = param_5;
    if ((int)param_5 < 0x201) {
      sVar8 = param_3;
    }
    local_12c = (uint)(0x200 < (int)sVar8);
    uVar1 = *(ushort *)(piVar23 + 0x73);
  }
  local_b4 = 0x6e;
  if (uVar1 == 0) {
LAB_0001569c:
    uVar6 = 1;
    piVar16 = piVar23;
    piVar19 = piVar23 + 0x75;
    while( true ) {
      *piVar19 = -1;
      if ((short)piVar16[4] == 0) {
        uVar17 = piVar23[3];
      }
      else {
        piVar9 = (int *)piVar19[4];
        if (piVar9 == (int *)0x0) {
          piVar9 = malloc(0x1c);
          piVar19[4] = (int)piVar9;
          if (piVar9 == (int *)0x0) {
            return 0xffffffff;
          }
        }
        iVar14 = piVar16[7];
        iVar18 = piVar16[5];
        iVar21 = piVar16[6];
        *piVar9 = piVar16[4];
        piVar9[1] = iVar18;
        piVar9[2] = iVar21;
        piVar9[3] = iVar14;
        piVar9[4] = 0;
        piVar9[5] = 0;
        piVar9[5] = 0;
        piVar9[6] = 0;
        uVar17 = piVar23[3];
      }
      if (uVar17 <= uVar6) break;
      piVar16 = piVar16 + 4;
      uVar6 = uVar6 + 1;
      piVar19 = piVar19 + 1;
    }
    local_100 = piVar23[2];
    *(short *)(piVar23 + 0x73) = (short)uVar17;
    uVar5 = DAT_0002c654;
joined_r0x0001540a:
    DAT_0002c654 = uVar5;
    if (uVar17 < 2) {
      local_100 = 0;
    }
    else {
      local_100 = local_100 & 0x4000;
      if (local_100 != 0) {
        DAT_0002c654 = uVar5 + 2;
        do {
          ExclusiveAccess(0x2c654);
          bVar2 = (bool)hasExclusiveAccess(0x2c654);
        } while (!bVar2);
        DataMemoryBarrier(0x1b);
        if (-1 < (int)(uVar5 << 0x1f)) {
          __clock_gettime(1,&local_70);
          uVar6 = sStack_6c ^ local_70;
          uVar5 = (uVar6 ^ (uVar6 >> 8 | uVar6 << 0x18)) << 1;
          DAT_0002c654 = (uVar5 | 1) + 2;
        }
        uVar5 = uVar5 >> 1;
        if (uVar17 == 3) {
          local_100 = uVar5 % 3;
        }
        else if (uVar17 == 4) {
          local_100 = uVar5 & 3;
        }
        else if (uVar17 == 2) {
          local_100 = uVar5 & 1;
        }
        else {
          FUN_00019f94(uVar5,uVar17);
          local_100 = extraout_r1;
        }
      }
    }
  }
  else {
    local_b4 = 0x6e;
    if (uVar17 == uVar1) {
      piVar16 = piVar23;
      uVar6 = 1;
      while( true ) {
        piVar19 = piVar16 + 4;
        piVar16 = piVar16 + 4;
        if (((short)*piVar19 != 0) &&
           (iVar14 = FUN_00014cc8(piVar16,piVar23[uVar6 + 0x78]), iVar14 == 0)) goto LAB_00015684;
        uVar5 = DAT_0002c654;
        if (uVar17 <= uVar6) break;
        uVar6 = uVar6 + 1;
      }
      goto joined_r0x0001540a;
    }
LAB_00015684:
    __res_iclose(piVar23,0);
    *(undefined2 *)(piVar23 + 0x73) = 0;
    if (piVar23[3] != 0) goto LAB_0001569c;
    local_100 = 0;
  }
  iVar14 = piVar23[1];
  if (iVar14 < 1) {
    __res_iclose(piVar23,0);
    if (local_12c != 0) goto LAB_00015dcc;
  }
  else {
    uVar17 = piVar23[3];
    bVar2 = false;
    local_d0 = 0;
    do {
      if (uVar17 != 0) {
        local_118 = local_100;
        bVar4 = bVar2;
        do {
          if (local_118 < uVar17) {
            uVar17 = local_118;
          }
          else {
            uVar17 = local_118 - uVar17;
          }
          bVar2 = bVar4;
          if (local_12c != 0) {
LAB_0001581e:
            local_d0 = piVar23[1];
            local_12c = FUN_00014d40(piVar23,param_2,param_3,param_4,param_5,&param_6,&param_7,
                                     &local_b4,uVar17,param_8,param_9,param_10,param_11,param_12);
            if ((int)local_12c < 0) {
              return 0xffffffff;
            }
            if ((local_12c == 0) && ((param_4 == (short *)0x0 || (*param_11 == 0)))) {
              local_12c = 1;
              goto LAB_00015874;
            }
            iVar14 = piVar23[2];
            if (-1 < iVar14 << 0x1c) goto LAB_00015790;
LAB_0001578c:
            if (iVar14 << 0x17 < 0) {
              return local_12c;
            }
LAB_00015790:
            __res_iclose(piVar23,0);
            return local_12c;
          }
          iVar14 = *piVar23 << (uVar17 & 0xff);
          local_b0 = local_12c;
          if (0 < (int)uVar17) {
            iVar14 = FUN_00019fb0(iVar14,piVar23[3]);
          }
          if (iVar14 < 1) {
            iVar14 = 1;
          }
          local_d8 = (piVar23[2] & 0x7fffffU) >> 0x16;
          local_dc = (uint)((piVar23[2] & 0x600000U) != 0);
LAB_000154e6:
          uVar6 = FUN_00014b90(piVar23,&local_b4,uVar17);
          if (0 < (int)uVar6) {
            uVar5 = (uint)(param_4 == (short *)0x0);
LAB_0001552c:
            uVar20 = 0;
            FUN_00014b40(&local_ac);
            iVar21 = 0;
            iVar18 = 0;
            iVar15 = iVar14 + local_ac;
            iVar24 = iStack_a8;
            if (999999999 < iStack_a8) {
              iVar15 = iVar15 + 1;
              iVar24 = iStack_a8 + -1000000000;
            }
            local_a0 = 4;
            local_a4 = piVar23[uVar17 + 0x75];
            piVar16 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            iVar22 = iVar14;
            local_f4 = uVar5;
            bVar2 = bVar4;
LAB_0001557a:
            if (iVar18 == 0) goto LAB_000155f6;
            do {
              iVar7 = __poll(&local_a4,1,iVar22 * 1000 + iVar21 / 1000000);
              if (iVar7 == 0) {
                if ((int)local_b0 < 2) {
joined_r0x00015d64:
                  if (param_11 == (uint *)0x0) {
                    bVar2 = true;
                  }
                  else {
                    *param_11 = 0;
                    bVar2 = true;
                  }
                  goto LAB_00015776;
                }
                if (uVar20 == 0) {
                  if (param_4 == (short *)0x0) {
                    local_f4 = 0;
                  }
                  if (local_f4 == 0) goto joined_r0x00015d64;
                }
                if (local_dc == 0) {
                  local_dc = 1;
                  piVar23[2] = piVar23[2] | 0x200000;
                  goto LAB_0001552c;
                }
                if (local_d8 == 0) {
                  piVar23[2] = piVar23[2] | 0x400000;
                  __res_iclose(piVar23,0);
                  local_d8 = local_dc;
                  goto LAB_000154e6;
                }
                *param_11 = 1;
                uVar6 = local_b0;
                goto LAB_00015922;
              }
              iVar3 = 1;
              do {
                if (iVar7 < 0) {
                  if (*piVar16 == 4) goto LAB_000155ba;
LAB_00015760:
                  __res_iclose(piVar23,0);
                  if (param_11 != (uint *)0x0) {
                    *param_11 = 0;
                  }
                  goto LAB_00015776;
                }
                *piVar16 = 0;
                if ((int)((uint)local_9e << 0x1d) < 0) {
                  if (iVar18 == 0 && param_4 != (short *)0x0) {
                    if (local_dc == 0) {
                      sStack_6c = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                      local_70 = 0;
                      local_44 = 1;
                      local_60 = 0;
                      local_90 = param_5;
                      local_68 = &local_9c;
                      local_58 = 0;
                      local_48 = &local_94;
                      local_64 = 1;
                      local_50 = 0;
                      local_40 = 0;
                      local_38 = 0;
                      local_9c = param_2;
                      local_98 = param_3;
                      local_94 = param_4;
                      sStack_5c = sStack_6c;
                      sStack_54 = sStack_6c;
                      sStack_4c = sStack_6c;
                      sStack_3c = sStack_6c;
                      sStack_34 = sStack_6c;
                      iVar7 = __sendmmsg(local_a4,&local_70,2,0x4000);
                      if (iVar7 == 2) {
                        if ((param_3 == sStack_54) && (param_5 == sStack_34)) {
                          local_a0 = 1;
                          iVar18 = 2;
                          if (iVar3 != 0) goto LAB_000155ba;
                          goto LAB_0001557a;
                        }
                      }
                      else if (iVar7 == 1) {
                        if (param_3 == sStack_54) goto LAB_00015ca0;
                      }
                      else if ((iVar7 < 0) && (*piVar16 == 0xb || *piVar16 == 4)) {
                        iVar18 = 0;
                        goto LAB_000155ba;
                      }
                      __res_iclose(piVar23,0);
                      if (param_11 == (uint *)0x0) goto LAB_00015780;
                      *param_11 = 0;
                      goto LAB_00015874;
                    }
                    sVar8 = send(local_a4,param_2,param_3,0x4000);
                    if (param_3 != sVar8) goto LAB_00015652;
LAB_00015c9c:
                    if (local_dc != 0) goto LAB_00015cc2;
LAB_00015ca0:
                    local_a0 = 5;
                  }
                  else {
                    if (iVar18 == 0) {
                      sVar8 = send(local_a4,param_2,param_3,0x4000);
                      if (param_3 != sVar8) goto LAB_00015652;
                      if (uVar5 == 0) goto LAB_00015c9c;
                    }
                    else {
                      sVar8 = send(local_a4,param_4,param_5,0x4000);
                      if (param_5 != sVar8) {
LAB_00015652:
                        if (*piVar16 == 0xb || *piVar16 == 4) goto LAB_000155ba;
                        uVar6 = 0;
                        goto LAB_00015670;
                      }
                    }
LAB_00015cc2:
                    local_a0 = 1;
                  }
                  iVar18 = iVar18 + 1;
joined_r0x00015ac6:
                  if (iVar3 == 0) goto LAB_0001557a;
                }
                else {
                  uVar6 = local_9e & 1;
                  if ((local_9e & 1) == 0) {
                    if ((local_9e & 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
LAB_00015670:
                    __res_iclose(piVar23);
                    if (param_11 != (uint *)0x0) {
                      *param_11 = uVar6;
                    }
                    goto LAB_00015776;
                  }
                  if ((local_f4 | uVar20) == 1 && uVar5 == 0) {
                    sVar8 = *param_10;
                    local_c8 = param_11;
                    local_c4 = param_10;
                    local_c0 = param_9;
                    if (((int)sVar8 < 0x10000) && (param_9 != (int *)0x0)) {
LAB_00015baa:
                      iVar7 = ioctl(local_a4,0x541b,local_c8);
                      if ((iVar7 < 0) || ((int)*local_c4 < (int)*local_c8)) {
                        __buf = malloc(0x10000);
                        piVar19 = param_9;
                        if (__buf == (short *)0x0) {
                          sVar8 = *local_c4;
                          __buf = (short *)*local_c0;
                        }
                        else {
                          *local_c4 = 0x10000;
                          *local_c0 = (int)__buf;
                          sVar8 = 0x10000;
                          if (piVar19 == local_c0) {
                            *param_12 = 1;
                            sVar8 = *local_c4;
                          }
                        }
                      }
                      else {
                        sVar8 = *local_c4;
                        __buf = (short *)*local_c0;
                      }
                    }
                    else {
                      __buf = (short *)*param_9;
                    }
                  }
                  else {
                    sVar8 = param_7;
                    if (param_8 == (int *)0x0) {
                      if (param_9 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                        __assert_fail("anscp != NULL || ansp2 == NULL","res_send.c",0x4f1,"send_dg")
                        ;
                      }
                      local_c8 = &local_b0;
                      local_c0 = (int *)&param_6;
                      local_c4 = &param_7;
                      __buf = param_6;
                    }
                    else {
                      local_c0 = param_8;
                      if ((int)param_7 < 0x10000) {
                        local_c8 = &local_b0;
                        local_c4 = &param_7;
                        goto LAB_00015baa;
                      }
                      local_c8 = &local_b0;
                      local_c4 = &param_7;
                      __buf = (short *)*param_8;
                    }
                  }
                  local_70 = 0x1c;
                  uVar6 = recvfrom(local_a4,__buf,sVar8,0,&sStack_8c,&local_70);
                  *local_c8 = uVar6;
                  if (0 < (int)uVar6) {
                    if ((int)uVar6 < 0xc) {
                      local_b4 = 0x5a;
                      __res_iclose(piVar23,0);
                      goto joined_r0x00015d64;
                    }
                    if ((uVar20 == 0) && (*param_2 == *__buf)) {
                      iVar7 = FUN_0001515c(piVar23,&sStack_8c);
                      if (iVar7 != 0) {
                        iVar7 = __res_queriesmatch(param_2,(int)param_2 + param_3,*local_c0,
                                                   *local_c4 + *local_c0);
                        if (iVar7 != 0) goto LAB_00015bf4;
                        if (local_f4 == 0) goto LAB_00015a6a;
                      }
                    }
                    else if (((local_f4 == 0) && (*param_4 == *__buf)) &&
                            (iVar7 = FUN_0001515c(piVar23,&sStack_8c), iVar7 != 0)) {
                      if ((uVar20 == 0) &&
                         (iVar7 = __res_queriesmatch(param_2,(int)param_2 + param_3,*local_c0,
                                                     *local_c4 + *local_c0), iVar7 != 0)) {
LAB_00015bf4:
                        bVar13 = *(byte *)((int)__buf + 3);
                        bVar11 = bVar13 & 0xf;
                        if ((bVar11 - 2 & 0xfd) == 0) goto LAB_00015c04;
LAB_000157c8:
                        if (bVar11 == 5) goto LAB_00015d6c;
                        goto LAB_000157ce;
                      }
LAB_00015a6a:
                      iVar7 = __res_queriesmatch(param_4,(int)param_4 + param_5,*local_c0,
                                                 *local_c4 + *local_c0);
                      if (iVar7 == 0) {
                        local_f4 = 0;
                      }
                      else {
                        bVar13 = *(byte *)((int)__buf + 3);
                        bVar11 = bVar13 & 0xf;
                        if ((bVar11 - 2 & 0xfd) != 0) goto LAB_000157c8;
                        if (uVar20 != 0) {
LAB_00015c14:
                          *param_11 = 0;
                          uVar6 = local_b0;
LAB_00015c20:
                          bVar4 = true;
                          goto LAB_00015934;
                        }
                        psVar10 = param_4;
                        if (param_4 != (short *)0x0) {
                          psVar10 = (short *)0x1;
                        }
                        while (psVar10 == (short *)0x0) {
                          if (piVar23[0x58] == 0) {
                            __res_iclose(piVar23);
                            if (param_11 == (uint *)0x0) {
                              bVar2 = true;
                            }
                            else {
                              *param_11 = 0;
                              bVar2 = true;
                            }
                            goto LAB_00015874;
                          }
                          __res_iclose(piVar23);
                          bVar13 = *(byte *)((int)__buf + 3);
LAB_000157ce:
                          if ((((bVar13 & 0xf) != 0) || (__buf[3] != 0)) ||
                             (((__buf[1] & 0x8004U) != 0 || (__buf[5] != 0)))) {
                            if (((piVar23[2] & 0x20U) == 0) &&
                               ((int)((uint)*(byte *)(__buf + 1) << 0x1e) < 0)) {
                              __res_iclose(piVar23);
                              if (param_11 == (uint *)0x0) {
                                bVar2 = true;
                              }
                              else {
                                *param_11 = 0;
                                bVar2 = true;
                              }
                              goto LAB_0001581e;
                            }
                            if (uVar20 != 0) {
LAB_00015cea:
                              uVar6 = local_b0;
                              goto LAB_00015c20;
                            }
                            if (*param_2 == *__buf) {
                              if (local_f4 != 0) goto LAB_00015cea;
                              uVar20 = 1;
                            }
                            else {
                              local_f4 = 1;
                            }
                            if ((local_dc == 0) || (local_a0 = 4, local_d8 == 0)) goto LAB_00015ac0;
                            __res_iclose(piVar23,0);
                            uVar6 = FUN_00014b90(piVar23,&local_b4,uVar17);
                            if (0 < (int)uVar6) {
                              local_a4 = piVar23[uVar17 + 0x75];
                              goto LAB_00015ac0;
                            }
                            if (param_11 != (uint *)0x0) {
                              *param_11 = 0;
                            }
                            goto LAB_00015c20;
                          }
LAB_00015d6c:
                          if (uVar20 != 0) goto LAB_00015c14;
LAB_00015c04:
                          psVar10 = param_4;
                          if (param_4 != (short *)0x0) {
                            psVar10 = (short *)0x1;
                          }
                          if ((local_f4 & (uint)psVar10) != 0) goto LAB_00015c14;
                        }
                        local_b0 = 0;
                        if (*param_2 != *__buf) {
                          local_f4 = 1;
                        }
                        uVar20 = (uint)(*param_2 == *__buf);
                      }
                    }
LAB_00015ac0:
                    bVar2 = true;
                    goto joined_r0x00015ac6;
                  }
                  if (*piVar16 != 0xb && *piVar16 != 4) {
                    uVar6 = 0;
                    goto LAB_00015670;
                  }
                }
LAB_000155ba:
                FUN_00014b40(&local_ac);
                iVar22 = iVar15 - local_ac;
                if (iVar22 == 0) {
                  if (iVar24 - iStack_a8 < 1) goto LAB_00015760;
                }
                else if (iVar22 < 0) goto LAB_00015760;
                if (iVar24 < iStack_a8) {
                  iVar22 = iVar22 + -1;
                  iVar21 = 1000000000 - iStack_a8;
                }
                else {
                  iVar21 = -iStack_a8;
                }
                iVar21 = iVar24 + iVar21;
                if (iVar18 != 0) break;
LAB_000155f6:
                iVar7 = __poll(&local_a4,1,iVar18);
                iVar3 = iVar18;
              } while (iVar7 != 0);
            } while( true );
          }
          if (param_11 != (uint *)0x0) {
            *param_11 = 0;
          }
LAB_00015934:
          if ((int)uVar6 < 0) {
            return 0xffffffff;
          }
          if (uVar6 != 0) {
LAB_00015922:
            iVar14 = piVar23[2];
            local_12c = uVar6;
            goto LAB_0001578c;
          }
          bVar2 = bVar4;
LAB_00015776:
          if (param_4 != (short *)0x0) {
LAB_00015780:
            if (*param_11 != 0) {
              iVar14 = piVar23[2];
              goto LAB_0001578c;
            }
            local_12c = 0;
          }
LAB_00015874:
          local_118 = local_118 + 1;
          uVar17 = piVar23[3];
          bVar4 = bVar2;
        } while (local_118 - local_100 < uVar17);
        iVar14 = piVar23[1];
      }
      local_d0 = local_d0 + 1;
    } while (local_d0 < iVar14);
    __res_iclose(piVar23,0);
    if (local_12c != 0) {
LAB_00015dcc:
      puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar12 = local_b4;
      return 0xffffffff;
    }
    if (bVar2) {
      puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar12 = 0x6e;
      return 0xffffffff;
    }
  }
  puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar12 = 0x6f;
  return 0xffffffff;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、FUN_002bc680、software_udf、FUN_002bc0b0、VectorSignedToFloat，使用字符串 "null"，并访问全局量 LAB_002bc9e4，根据条件分支处理。
// 名称：FUN_002bc8c0
// 地址：0x2bc8c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002bc8c0(int param_1,byte *param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;

  iVar3 = __stack_chk_guard;
  if (param_2 == (byte *)0x0) goto LAB_002bc9e4;
  iVar4 = strncmp((char *)param_2,"null",4);
  if (iVar4 == 0) {
    pbVar5 = param_2 + 4;
    *(undefined4 *)(param_1 + 0xc) = 2;
  }
  else {
    iVar4 = strncmp((char *)param_2,"false",5);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      pbVar5 = param_2 + 5;
    }
    else {
      pbVar5 = (byte *)strncmp((char *)param_2,"true",4);
      if (pbVar5 == (byte *)0x0) {
        pbVar5 = param_2 + 4;
        *(undefined4 *)(param_1 + 0xc) = 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
      }
      else {
        uVar9 = (uint)*param_2;
        if (uVar9 == 0x22) {
          if (iVar3 == __stack_chk_guard) {
            FUN_002bc680(param_1 + 0xc,param_1 + 0x10,param_2);
            return;
          }
          goto LAB_002bcdd0;
        }
        if (9 < uVar9 - 0x30 && uVar9 != 0x2d) {
          if (uVar9 == 0x5b) {
            pbVar5 = param_2 + 1;
            *(undefined4 *)(param_1 + 0xc) = 5;
            if (pbVar5 == (byte *)0x0) {
LAB_002bc96e:
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x2bc972);
              (*pcVar1)();
            }
            uVar9 = (uint)param_2[1];
            if (uVar9 - 1 < 0x20) {
              pbVar7 = param_2 + 2;
              do {
                pbVar5 = pbVar7;
                if (pbVar5 == (byte *)0x0) goto LAB_002bc96e;
                uVar9 = (uint)*pbVar5;
                pbVar7 = pbVar5 + 1;
              } while (uVar9 - 1 < 0x20);
            }
            if (uVar9 != 0x5d) {
              piVar6 = (int *)FUN_002bc0b0();
              *(int **)(param_1 + 8) = piVar6;
              if (piVar6 != (int *)0x0) {
                do {
                  pbVar7 = pbVar5 + 1;
                  if (0x1f < *pbVar5 - 1) break;
                  pbVar5 = pbVar7;
                } while (pbVar7 != (byte *)0x0);
                pbVar7 = (byte *)FUN_002bc8c0(piVar6,pbVar5);
                if (pbVar7 != (byte *)0x0) {
                  bVar2 = *pbVar7;
                  while (uVar9 = (uint)bVar2, uVar9 - 1 < 0x20) {
                    pbVar7 = pbVar7 + 1;
                    if (pbVar7 == (byte *)0x0) goto LAB_002bc9e4;
                    bVar2 = *pbVar7;
                  }
                  if (uVar9 == 0x2c) {
                    do {
                      piVar8 = (int *)FUN_002bc0b0();
                      if (piVar8 == (int *)0x0) goto LAB_002bc9e4;
                      pbVar5 = pbVar7 + 1;
                      *piVar6 = (int)piVar8;
                      piVar8[1] = (int)piVar6;
                      if ((pbVar5 != (byte *)0x0) && (pbVar7[1] - 1 < 0x20)) {
                        pbVar7 = pbVar7 + 2;
                        do {
                          pbVar5 = pbVar7;
                          if (pbVar5 == (byte *)0x0) break;
                          pbVar7 = pbVar5 + 1;
                        } while (*pbVar5 - 1 < 0x20);
                      }
                      pbVar7 = (byte *)FUN_002bc8c0(piVar8,pbVar5);
                      if (pbVar7 == (byte *)0x0) goto LAB_002bc9e4;
                      uVar9 = (uint)*pbVar7;
                      if (uVar9 - 1 < 0x20) {
                        do {
                          pbVar7 = pbVar7 + 1;
                          if (pbVar7 == (byte *)0x0) goto LAB_002bc9e4;
                          uVar9 = (uint)*pbVar7;
                        } while (uVar9 - 1 < 0x20);
                      }
                      piVar6 = piVar8;
                    } while (uVar9 == 0x2c);
                  }
                  if (uVar9 == 0x5d) {
LAB_002bcc24:
                    pbVar5 = pbVar7 + 1;
                  }
                  else {
                    pbVar5 = (byte *)0x0;
                    DAT_004863d8 = pbVar7;
                  }
                  goto LAB_002bc978;
                }
              }
              goto LAB_002bc9e4;
            }
LAB_002bcac8:
            pbVar5 = pbVar5 + 1;
            goto LAB_002bc978;
          }
          if (uVar9 != 0x7b) {
            pbVar5 = (byte *)0x0;
            DAT_004863d8 = param_2;
            goto LAB_002bc978;
          }
          pbVar5 = param_2 + 1;
          *(undefined4 *)(param_1 + 0xc) = 6;
          if (pbVar5 == (byte *)0x0) goto LAB_002bc96e;
          uVar9 = (uint)param_2[1];
          if (uVar9 - 1 < 0x20) {
            pbVar7 = param_2 + 2;
            do {
              pbVar5 = pbVar7;
              if (pbVar5 == (byte *)0x0) goto LAB_002bc96e;
              uVar9 = (uint)*pbVar5;
              pbVar7 = pbVar5 + 1;
            } while (uVar9 - 1 < 0x20);
          }
          if (uVar9 == 0x7d) goto LAB_002bcac8;
          piVar6 = (int *)FUN_002bc0b0();
          *(int **)(param_1 + 8) = piVar6;
          if (piVar6 != (int *)0x0) {
            do {
              pbVar7 = pbVar5 + 1;
              if (0x1f < *pbVar5 - 1) break;
              pbVar5 = pbVar7;
            } while (pbVar7 != (byte *)0x0);
            pbVar7 = (byte *)FUN_002bc680(piVar6 + 3,piVar6 + 4,pbVar5);
            if (pbVar7 != (byte *)0x0) {
              bVar2 = *pbVar7;
              while (bVar2 - 1 < 0x20) {
                pbVar7 = pbVar7 + 1;
                if (pbVar7 == (byte *)0x0) goto LAB_002bc9e4;
                bVar2 = *pbVar7;
              }
              iVar4 = piVar6[4];
              piVar6[4] = 0;
              piVar6[8] = iVar4;
              if (*pbVar7 == 0x3a) {
                pbVar5 = pbVar7 + 1;
                if ((pbVar5 != (byte *)0x0) && (pbVar7[1] - 1 < 0x20)) {
                  pbVar7 = pbVar7 + 2;
                  do {
                    pbVar5 = pbVar7;
                    if (pbVar5 == (byte *)0x0) break;
                    pbVar7 = pbVar5 + 1;
                  } while (*pbVar5 - 1 < 0x20);
                }
                pbVar7 = (byte *)FUN_002bc8c0(piVar6,pbVar5);
                if (pbVar7 == (byte *)0x0) goto LAB_002bc9e4;
                bVar2 = *pbVar7;
                while (uVar9 = (uint)bVar2, uVar9 - 1 < 0x20) {
                  pbVar7 = pbVar7 + 1;
                  if (pbVar7 == (byte *)0x0) goto LAB_002bc9e4;
                  bVar2 = *pbVar7;
                }
                if (uVar9 == 0x2c) {
                  do {
                    piVar8 = (int *)FUN_002bc0b0();
                    if (piVar8 == (int *)0x0) goto LAB_002bc9e4;
                    pbVar5 = pbVar7 + 1;
                    *piVar6 = (int)piVar8;
                    piVar8[1] = (int)piVar6;
                    if ((pbVar5 != (byte *)0x0) && (pbVar7[1] - 1 < 0x20)) {
                      pbVar7 = pbVar7 + 2;
                      do {
                        pbVar5 = pbVar7;
                        if (pbVar5 == (byte *)0x0) break;
                        pbVar7 = pbVar5 + 1;
                      } while (*pbVar5 - 1 < 0x20);
                    }
                    pbVar7 = (byte *)FUN_002bc680(piVar8 + 3,piVar8 + 4,pbVar5);
                    if (pbVar7 == (byte *)0x0) goto LAB_002bc9e4;
                    bVar2 = *pbVar7;
                    while (bVar2 - 1 < 0x20) {
                      pbVar7 = pbVar7 + 1;
                      if (pbVar7 == (byte *)0x0) goto LAB_002bc9e4;
                      bVar2 = *pbVar7;
                    }
                    iVar4 = piVar8[4];
                    piVar8[4] = 0;
                    piVar8[8] = iVar4;
                    if (*pbVar7 != 0x3a) {
                      pbVar5 = (byte *)0x0;
                      DAT_004863d8 = pbVar7;
                      goto LAB_002bc978;
                    }
                    pbVar5 = pbVar7 + 1;
                    if ((pbVar5 != (byte *)0x0) && (pbVar7[1] - 1 < 0x20)) {
                      pbVar7 = pbVar7 + 2;
                      do {
                        pbVar5 = pbVar7;
                        if (pbVar5 == (byte *)0x0) break;
                        pbVar7 = pbVar5 + 1;
                      } while (*pbVar5 - 1 < 0x20);
                    }
                    pbVar7 = (byte *)FUN_002bc8c0(piVar8,pbVar5);
                    if (pbVar7 == (byte *)0x0) goto LAB_002bc9e4;
                    bVar2 = *pbVar7;
                    while (uVar9 = (uint)bVar2, uVar9 - 1 < 0x20) {
                      pbVar7 = pbVar7 + 1;
                      if (pbVar7 == (byte *)0x0) goto LAB_002bc9e4;
                      bVar2 = *pbVar7;
                    }
                    piVar6 = piVar8;
                  } while (uVar9 == 0x2c);
                }
                if (uVar9 == 0x7d) goto LAB_002bcc24;
                pbVar5 = (byte *)0x0;
                DAT_004863d8 = pbVar7;
              }
              else {
                pbVar5 = (byte *)0x0;
                DAT_004863d8 = pbVar7;
              }
              goto LAB_002bc978;
            }
          }
LAB_002bc9e4:
          pbVar5 = (byte *)0x0;
          goto LAB_002bc978;
        }
        if (uVar9 == 0x2d) {
          uVar9 = (uint)param_2[1];
          pbVar5 = param_2 + 1;
          dVar11 = -1.0;
        }
        else {
          dVar11 = 1.0;
          pbVar5 = param_2;
        }
        dVar14 = 0.0;
        if (uVar9 == 0x30) {
          uVar9 = (uint)pbVar5[1];
          pbVar5 = pbVar5 + 1;
        }
        if ((uVar9 - 0x31 & 0xff) < 9) {
          do {
            iVar4 = uVar9 - 0x30;
            pbVar5 = pbVar5 + 1;
            uVar9 = (uint)*pbVar5;
            dVar12 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
            dVar14 = dVar12 + dVar14 * 10.0;
          } while (uVar9 - 0x30 < 10);
        }
        if (uVar9 == 0x2e) {
          uVar9 = (uint)pbVar5[1];
          if (uVar9 - 0x30 < 10) {
            dVar12 = 0.0;
            pbVar5 = pbVar5 + 1;
            do {
              iVar4 = uVar9 - 0x30;
              pbVar5 = pbVar5 + 1;
              uVar9 = (uint)*pbVar5;
              dVar12 = dVar12 - 1.0;
              dVar13 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
              dVar14 = dVar13 + dVar14 * 10.0;
            } while (uVar9 - 0x30 < 10);
            goto LAB_002bca4a;
          }
          dVar12 = 0.0;
        }
        else {
          dVar12 = 0.0;
LAB_002bca4a:
          if ((uVar9 & 0xdf) == 0x45) {
            uVar9 = (uint)pbVar5[1];
            if (uVar9 == 0x2b) {
              uVar9 = (uint)pbVar5[2];
              iVar4 = 1;
              pbVar5 = pbVar5 + 2;
            }
            else if (uVar9 == 0x2d) {
              uVar9 = (uint)pbVar5[2];
              iVar4 = -1;
              pbVar5 = pbVar5 + 2;
            }
            else {
              pbVar5 = pbVar5 + 1;
              iVar4 = 1;
            }
            uVar9 = uVar9 - 0x30;
            if ((uVar9 & 0xff) < 10) {
              iVar10 = 0;
              do {
                pbVar5 = pbVar5 + 1;
                iVar10 = iVar10 * 10 + uVar9;
                uVar9 = *pbVar5 - 0x30;
              } while ((uVar9 & 0xff) < 10);
              dVar13 = (double)VectorSignedToFloat(iVar4 * iVar10,(byte)(in_fpscr >> 0x16) & 3);
              dVar12 = dVar12 + dVar13;
              goto LAB_002bcaa4;
            }
          }
          dVar12 = dVar12 + 0.0;
        }
LAB_002bcaa4:
        dVar12 = pow(10.0,dVar12);
        *(undefined4 *)(param_1 + 0xc) = 3;
        dVar12 = dVar11 * dVar14 * dVar12;
        *(double *)(param_1 + 0x18) = dVar12;
        *(int *)(param_1 + 0x14) = (int)(longlong)dVar12;
      }
    }
  }
LAB_002bc978:
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_002bcdd0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pbVar5);
}

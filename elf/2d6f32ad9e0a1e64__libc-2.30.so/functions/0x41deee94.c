// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、realloc、wctype、coprocessor_movefromRt，使用字符串 "upper"，并访问全局量 LAB_41deeebc，根据条件分支处理。
// 名称：FUN_41deee94
// 地址：0x41deee94
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41deee94(byte *param_1,int param_2,undefined4 *param_3,int *param_4,int *param_5,char *param_6,
            int param_7)

{
  int iVar1;
  wctype_t wVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  byte *pbVar8;
  void *pvVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_7 << 9 < 0) {
    iVar1 = strcmp(param_6,"upper");
    if (iVar1 == 0) {
      param_6 = "alpha";
      goto LAB_41deeebc;
    }
    iVar1 = strcmp(param_6,"lower");
    if (iVar1 != 0) goto LAB_41deeebc;
    iVar1 = *param_4;
    param_6 = "alpha";
    if (*param_5 == iVar1) goto LAB_41deef98;
  }
  else {
LAB_41deeebc:
    iVar1 = *param_4;
    if (*param_5 == iVar1) {
LAB_41deef98:
      iVar1 = iVar1 * 2 + 1;
      pvVar9 = realloc((void *)*param_3,iVar1 * 4);
      if (pvVar9 == (void *)0x0) {
        return 0xc;
      }
      *param_3 = pvVar9;
      *param_5 = iVar1;
      iVar1 = *param_4;
      goto LAB_41deeecc;
    }
  }
  pvVar9 = (void *)*param_3;
LAB_41deeecc:
  *param_4 = iVar1 + 1;
  wVar2 = wctype(param_6);
  *(wctype_t *)((int)pvVar9 + iVar1 * 4) = wVar2;
  iVar1 = strcmp(param_6,"alnum");
  if (iVar1 == 0) {
    if (param_1 == (byte *)0x0) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
      uVar7 = 0;
      do {
        puVar3 = puVar3 + 1;
        iVar1 = (int)uVar7 >> 5;
        uVar5 = uVar7 & 0x1f;
        uVar7 = uVar7 + 1;
        if ((*puVar3 & 8) != 0) {
          *(uint *)(param_2 + iVar1 * 4) = 1 << uVar5 | *(uint *)(param_2 + iVar1 * 4);
        }
      } while (uVar7 != 0x100);
    }
    else {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      pbVar8 = param_1 + 0x100;
      puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
      do {
        puVar3 = puVar3 + 1;
        if ((int)((uint)*puVar3 << 0x1c) < 0) {
          iVar1 = (int)(uint)*param_1 >> 5;
          *(uint *)(param_2 + iVar1 * 4) = *(uint *)(param_2 + iVar1 * 4) | 1 << (*param_1 & 0x1f);
        }
        param_1 = param_1 + 1;
      } while (pbVar8 != param_1);
    }
  }
  else {
    iVar1 = strcmp(param_6,"cntrl");
    if (iVar1 == 0) {
      if (param_1 == (byte *)0x0) {
        iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
        uVar7 = 0;
        do {
          puVar3 = puVar3 + 1;
          iVar1 = (int)uVar7 >> 5;
          uVar5 = uVar7 & 0x1f;
          uVar7 = uVar7 + 1;
          if ((*puVar3 & 2) != 0) {
            *(uint *)(param_2 + iVar1 * 4) = 1 << uVar5 | *(uint *)(param_2 + iVar1 * 4);
          }
        } while (uVar7 != 0x100);
      }
      else {
        iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        pbVar8 = param_1 + 0x100;
        puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
        do {
          puVar3 = puVar3 + 1;
          if ((int)((uint)*puVar3 << 0x1e) < 0) {
            iVar1 = (int)(uint)*param_1 >> 5;
            *(uint *)(param_2 + iVar1 * 4) = *(uint *)(param_2 + iVar1 * 4) | 1 << (*param_1 & 0x1f)
            ;
          }
          param_1 = param_1 + 1;
        } while (pbVar8 != param_1);
      }
    }
    else {
      iVar1 = strcmp(param_6,"lower");
      if (iVar1 == 0) {
        if (param_1 == (byte *)0x0) {
          iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
          uVar7 = 0;
          do {
            puVar3 = puVar3 + 1;
            iVar1 = (int)uVar7 >> 5;
            uVar5 = uVar7 & 0x1f;
            uVar7 = uVar7 + 1;
            if ((*puVar3 & 0x200) != 0) {
              *(uint *)(param_2 + iVar1 * 4) = 1 << uVar5 | *(uint *)(param_2 + iVar1 * 4);
            }
          } while (uVar7 != 0x100);
        }
        else {
          iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          pbVar8 = param_1 + 0x100;
          puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
          do {
            puVar3 = puVar3 + 1;
            if ((int)((uint)*puVar3 << 0x16) < 0) {
              iVar1 = (int)(uint)*param_1 >> 5;
              *(uint *)(param_2 + iVar1 * 4) =
                   *(uint *)(param_2 + iVar1 * 4) | 1 << (*param_1 & 0x1f);
            }
            param_1 = param_1 + 1;
          } while (pbVar8 != param_1);
        }
      }
      else {
        iVar1 = strcmp(param_6,"space");
        if (iVar1 == 0) {
          if (param_1 == (byte *)0x0) {
            iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
            uVar7 = 0;
            do {
              puVar3 = puVar3 + 1;
              iVar1 = (int)uVar7 >> 5;
              uVar5 = uVar7 & 0x1f;
              uVar7 = uVar7 + 1;
              if ((*puVar3 & 0x2000) != 0) {
                *(uint *)(param_2 + iVar1 * 4) = 1 << uVar5 | *(uint *)(param_2 + iVar1 * 4);
              }
            } while (uVar7 != 0x100);
          }
          else {
            iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            pbVar8 = param_1 + 0x100;
            puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
            do {
              puVar3 = puVar3 + 1;
              if ((int)((uint)*puVar3 << 0x12) < 0) {
                iVar1 = (int)(uint)*param_1 >> 5;
                *(uint *)(param_2 + iVar1 * 4) =
                     *(uint *)(param_2 + iVar1 * 4) | 1 << (*param_1 & 0x1f);
              }
              param_1 = param_1 + 1;
            } while (param_1 != pbVar8);
          }
        }
        else {
          iVar1 = strcmp(param_6,"alpha");
          if (iVar1 == 0) {
            if (param_1 == (byte *)0x0) {
              iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
              uVar7 = 0;
              do {
                puVar3 = puVar3 + 1;
                iVar1 = (int)uVar7 >> 5;
                uVar5 = uVar7 & 0x1f;
                uVar7 = uVar7 + 1;
                if ((*puVar3 & 0x400) != 0) {
                  *(uint *)(param_2 + iVar1 * 4) = 1 << uVar5 | *(uint *)(param_2 + iVar1 * 4);
                }
              } while (uVar7 != 0x100);
            }
            else {
              iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              pbVar8 = param_1 + 0x100;
              puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
              do {
                puVar3 = puVar3 + 1;
                if ((int)((uint)*puVar3 << 0x15) < 0) {
                  iVar1 = (int)(uint)*param_1 >> 5;
                  *(uint *)(param_2 + iVar1 * 4) =
                       *(uint *)(param_2 + iVar1 * 4) | 1 << (*param_1 & 0x1f);
                }
                param_1 = param_1 + 1;
              } while (pbVar8 != param_1);
            }
          }
          else {
            iVar1 = strcmp(param_6,"digit");
            if (iVar1 == 0) {
              iVar1 = 1;
              if (param_1 == (byte *)0x0) {
                do {
                  if (iVar1 - 0x31U < 10) {
                    *(uint *)(param_2 + 4) = 1 << (iVar1 - 1U & 0x1f) | *(uint *)(param_2 + 4);
                  }
                  else if (iVar1 == 0x100) {
                    return 0;
                  }
                  iVar1 = iVar1 + 1;
                } while( true );
              }
              iVar1 = 1;
              do {
                if (iVar1 - 0x31U < 10) {
                  iVar4 = (int)(uint)param_1[iVar1 + -1] >> 5;
                  *(uint *)(param_2 + iVar4 * 4) =
                       *(uint *)(param_2 + iVar4 * 4) | 1 << (param_1[iVar1 + -1] & 0x1f);
                }
                else if (iVar1 == 0x100) {
                  return 0;
                }
                iVar1 = iVar1 + 1;
              } while( true );
            }
            iVar1 = strcmp(param_6,"print");
            if (iVar1 == 0) {
              if (param_1 == (byte *)0x0) {
                iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
                uVar7 = 0;
                do {
                  puVar3 = puVar3 + 1;
                  iVar1 = (int)uVar7 >> 5;
                  uVar5 = uVar7 & 0x1f;
                  uVar7 = uVar7 + 1;
                  if ((*puVar3 & 0x4000) != 0) {
                    *(uint *)(param_2 + iVar1 * 4) = 1 << uVar5 | *(uint *)(param_2 + iVar1 * 4);
                  }
                } while (uVar7 != 0x100);
              }
              else {
                iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                pbVar8 = param_1 + 0x100;
                puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
                do {
                  puVar3 = puVar3 + 1;
                  if ((int)((uint)*puVar3 << 0x11) < 0) {
                    iVar1 = (int)(uint)*param_1 >> 5;
                    *(uint *)(param_2 + iVar1 * 4) =
                         *(uint *)(param_2 + iVar1 * 4) | 1 << (*param_1 & 0x1f);
                  }
                  param_1 = param_1 + 1;
                } while (pbVar8 != param_1);
              }
            }
            else {
              iVar1 = strcmp(param_6,"upper");
              if (iVar1 == 0) {
                if (param_1 == (byte *)0x0) {
                  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                  puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
                  uVar7 = 0;
                  do {
                    puVar3 = puVar3 + 1;
                    iVar1 = (int)uVar7 >> 5;
                    uVar5 = uVar7 & 0x1f;
                    uVar7 = uVar7 + 1;
                    if ((*puVar3 & 0x100) != 0) {
                      *(uint *)(param_2 + iVar1 * 4) = 1 << uVar5 | *(uint *)(param_2 + iVar1 * 4);
                    }
                  } while (uVar7 != 0x100);
                }
                else {
                  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                  pbVar8 = param_1 + 0x100;
                  puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
                  do {
                    puVar3 = puVar3 + 1;
                    if ((int)((uint)*puVar3 << 0x17) < 0) {
                      iVar1 = (int)(uint)*param_1 >> 5;
                      *(uint *)(param_2 + iVar1 * 4) =
                           *(uint *)(param_2 + iVar1 * 4) | 1 << (*param_1 & 0x1f);
                    }
                    param_1 = param_1 + 1;
                  } while (param_1 != pbVar8);
                }
              }
              else {
                iVar1 = strcmp(param_6,"blank");
                if (iVar1 == 0) {
                  if (param_1 == (byte *)0x0) {
                    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
                    uVar7 = 0;
                    do {
                      puVar3 = puVar3 + 1;
                      iVar1 = (int)uVar7 >> 5;
                      uVar5 = uVar7 & 0x1f;
                      uVar7 = uVar7 + 1;
                      if ((*puVar3 & 1) != 0) {
                        *(uint *)(param_2 + iVar1 * 4) = 1 << uVar5 | *(uint *)(param_2 + iVar1 * 4)
                        ;
                      }
                    } while (uVar7 != 0x100);
                  }
                  else {
                    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    pbVar8 = param_1 + 0x100;
                    puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
                    do {
                      puVar3 = puVar3 + 1;
                      if ((int)((uint)*puVar3 << 0x1f) < 0) {
                        iVar1 = (int)(uint)*param_1 >> 5;
                        *(uint *)(param_2 + iVar1 * 4) =
                             *(uint *)(param_2 + iVar1 * 4) | 1 << (*param_1 & 0x1f);
                      }
                      param_1 = param_1 + 1;
                    } while (param_1 != pbVar8);
                  }
                }
                else {
                  iVar1 = strcmp(param_6,"graph");
                  if (iVar1 == 0) {
                    if (param_1 == (byte *)0x0) {
                      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                      psVar6 = (short *)(*(int *)((undefined *)0x14 + iVar1) + -2);
                      uVar7 = 0;
                      do {
                        psVar6 = psVar6 + 1;
                        iVar1 = (int)uVar7 >> 5;
                        uVar5 = uVar7 & 0x1f;
                        uVar7 = uVar7 + 1;
                        if (*psVar6 < 0) {
                          *(uint *)(param_2 + iVar1 * 4) =
                               *(uint *)(param_2 + iVar1 * 4) | 1 << uVar5;
                        }
                      } while (uVar7 != 0x100);
                    }
                    else {
                      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                      pbVar8 = param_1 + 0x100;
                      psVar6 = (short *)(*(int *)((undefined *)0x14 + iVar1) + -2);
                      do {
                        psVar6 = psVar6 + 1;
                        if (*psVar6 < 0) {
                          iVar1 = (int)(uint)*param_1 >> 5;
                          *(uint *)(param_2 + iVar1 * 4) =
                               *(uint *)(param_2 + iVar1 * 4) | 1 << (*param_1 & 0x1f);
                        }
                        param_1 = param_1 + 1;
                      } while (param_1 != pbVar8);
                    }
                  }
                  else {
                    iVar1 = strcmp(param_6,"punct");
                    if (iVar1 == 0) {
                      if (param_1 == (byte *)0x0) {
                        iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                        puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
                        uVar7 = 0;
                        do {
                          puVar3 = puVar3 + 1;
                          iVar1 = (int)uVar7 >> 5;
                          uVar5 = uVar7 & 0x1f;
                          uVar7 = uVar7 + 1;
                          if ((*puVar3 & 4) != 0) {
                            *(uint *)(param_2 + iVar1 * 4) =
                                 *(uint *)(param_2 + iVar1 * 4) | 1 << uVar5;
                          }
                        } while (uVar7 != 0x100);
                      }
                      else {
                        iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                        pbVar8 = param_1 + 0x100;
                        puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
                        do {
                          puVar3 = puVar3 + 1;
                          if ((int)((uint)*puVar3 << 0x1d) < 0) {
                            iVar1 = (int)(uint)*param_1 >> 5;
                            *(uint *)(param_2 + iVar1 * 4) =
                                 *(uint *)(param_2 + iVar1 * 4) | 1 << (*param_1 & 0x1f);
                          }
                          param_1 = param_1 + 1;
                        } while (param_1 != pbVar8);
                      }
                    }
                    else {
                      iVar1 = strcmp(param_6,"xdigit");
                      if (iVar1 != 0) {
                        return 4;
                      }
                      if (param_1 == (byte *)0x0) {
                        iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                        puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
                        uVar7 = 0;
                        do {
                          puVar3 = puVar3 + 1;
                          iVar1 = (int)uVar7 >> 5;
                          uVar5 = uVar7 & 0x1f;
                          uVar7 = uVar7 + 1;
                          if ((*puVar3 & 0x1000) != 0) {
                            *(uint *)(param_2 + iVar1 * 4) =
                                 *(uint *)(param_2 + iVar1 * 4) | 1 << uVar5;
                          }
                        } while (uVar7 != 0x100);
                      }
                      else {
                        iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                        puVar3 = (ushort *)(*(int *)((undefined *)0x14 + iVar1) + -2);
                        iVar1 = 0;
                        do {
                          puVar3 = puVar3 + 1;
                          if ((int)((uint)*puVar3 << 0x13) < 0) {
                            iVar4 = (int)(uint)param_1[iVar1] >> 5;
                            *(uint *)(param_2 + iVar4 * 4) =
                                 *(uint *)(param_2 + iVar4 * 4) | 1 << (param_1[iVar1] & 0x1f);
                          }
                          iVar1 = iVar1 + 1;
                        } while (iVar1 != 0x100);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

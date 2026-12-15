// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abf44、FUN_000ae43c、element、FUN_000ad52c、FUN_000ab9b0，使用字符串 "Found forbidden pattern data/except//ref "，并访问全局量 LAB_000ae624，根据条件分支处理。
// 名称：FUN_000ae5d8
// 地址：0xae5d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_000ae5d8(int param_1,int *param_2,uint param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  ushort uVar10;
  uint uVar12;
  int iVar11;
  undefined *puVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  int local_4c;
  int local_44;
  uint local_40;
  int *local_3c;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar16 = param_3 & 2;
  uVar5 = param_3 | 0x40;
  if (uVar16 == 0) {
    uVar5 = param_3;
  }
  iVar17 = 0;
  uVar12 = param_3 | 0x20;
  if (uVar16 == 0) {
    uVar12 = param_3;
  }
LAB_000ae624:
  do {
    iVar11 = *param_2;
    if ((iVar11 - 0xbU & 0xfffffffd) == 0) {
      if ((int)(param_3 << 0x1c) < 0) {
        FUN_000abf44(param_1,param_2[1],0x434,"Found forbidden pattern data/except//ref\n",0,0);
        if (param_2[6] == 0) goto LAB_000ae742;
LAB_000ae63e:
        sVar1 = (short)param_2[0xc];
      }
      else {
        if (param_2[6] != 0) goto LAB_000ae63e;
LAB_000ae742:
        if (*param_2 == 0xd) {
          FUN_000abf44(param_1,param_2[1],0x44d,"Internal found no define for parent refs\n",0,0);
          goto LAB_000ae63e;
        }
        puVar13 = (undefined *)param_2[2];
        if (puVar13 == (undefined *)0x0) {
          puVar13 = &DAT_000dde20;
        }
        FUN_000abf44(param_1,param_2[1],0x44d,"Internal found no define for ref %s\n",puVar13,0);
        sVar1 = (short)param_2[0xc];
      }
      iVar15 = (int)sVar1;
      if (iVar15 < -3) {
        if (iVar15 == -4) goto LAB_000ae720;
        iVar15 = iVar15 + 0xf;
      }
      else {
        *(undefined2 *)(param_2 + 0xc) = 0xfffc;
        iVar15 = FUN_000ae5d8(param_1,param_2[6],param_3,*param_2);
        *(short *)(param_2 + 0xc) = (short)iVar15 + -0xf;
      }
    }
    else if (iVar11 == 4) {
      FUN_000ae43c(param_1,param_2);
      if ((int)(param_3 << 0x1c) < 0) {
        FUN_000abf44(param_1,param_2[1],0x42e,"Found forbidden pattern data/except//element(ref)\n",
                     0,0);
      }
      if ((int)(param_3 << 0x1d) < 0) {
        FUN_000abf44(param_1,param_2[1],0x437,"Found forbidden pattern list//element(ref)\n",0,0);
      }
      if ((int)(param_3 << 0x1f) < 0) {
        FUN_000abf44(param_1,param_2[1],0x42c,"Found forbidden pattern attribute//element(ref)\n",0,
                     0);
        FUN_000abf44(param_1,param_2[1],0x42c,"Found forbidden pattern attribute//element(ref)\n",0,
                     0);
      }
      iVar11 = FUN_000ae5d8(param_1,param_2[9],0,*param_2);
      if (iVar11 != 0) {
        FUN_000abf44(param_1,param_2[1],0x3f7,"Element %s attributes have a content type error\n",
                     param_2[2],0);
      }
      iVar11 = FUN_000ae5d8(param_1,param_2[6],0,*param_2);
      if (iVar11 == -1) {
        FUN_000abf44(param_1,param_2[1],0x3f8,"Element %s has a content type error\n",param_2[2],0);
        iVar15 = -1;
      }
      else {
LAB_000ae720:
        iVar15 = 2;
      }
    }
    else if (iVar11 == 9) {
      if ((int)(param_3 << 0x1f) < 0) {
        FUN_000abf44(param_1,param_2[1],0x42b,"Found forbidden pattern attribute//attribute\n",0,0);
      }
      if ((int)(param_3 << 0x1d) < 0) {
        FUN_000abf44(param_1,param_2[1],0x436,"Found forbidden pattern list//attribute\n",0,0);
      }
      if ((int)(param_3 << 0x1a) < 0) {
        FUN_000abf44(param_1,param_2[1],0x43e,
                     "Found forbidden pattern oneOrMore//group//attribute\n",0,0);
      }
      if ((int)(param_3 << 0x19) < 0) {
        FUN_000abf44(param_1,param_2[1],0x43f,
                     "Found forbidden pattern oneOrMore//interleave//attribute\n",0,0);
      }
      if ((int)(param_3 << 0x1c) < 0) {
        FUN_000abf44(param_1,param_2[1],0x42d,"Found forbidden pattern data/except//attribute\n",0,0
                    );
      }
      if ((int)(param_3 << 0x1b) < 0) {
        FUN_000abf44(param_1,param_2[1],0x440,"Found forbidden pattern start//attribute\n",0,0);
      }
      if ((uVar16 == 0) && (param_2[2] == 0)) {
        if (param_2[3] == 0) {
          FUN_000abf44(param_1,param_2[1],1000,
                       "Found anyName attribute without oneOrMore ancestor\n",0,0);
        }
        else {
          FUN_000abf44(param_1,param_2[1],0x420,
                       "Found nsName attribute without oneOrMore ancestor\n",0,0);
        }
      }
      FUN_000ae5d8(param_1,param_2[6],param_3 | 1,*param_2);
      iVar15 = 0;
    }
    else if (iVar11 - 0xfU < 2) {
      if ((int)(param_3 << 0x1c) < 0) {
        FUN_000abf44(param_1,param_2[1],0x433,"Found forbidden pattern data/except//oneOrMore\n",0,0
                    );
      }
      if ((int)(param_3 << 0x1b) < 0) {
        FUN_000abf44(param_1,param_2[1],0x446,"Found forbidden pattern start//oneOrMore\n",0,0);
      }
      uVar7 = FUN_000ae5d8(param_1,param_2[6],param_3 | 2,*param_2);
      iVar15 = FUN_000ad52c(uVar7,uVar7);
    }
    else if (iVar11 == 8) {
      if ((int)(param_3 << 0x1d) < 0) {
        FUN_000abf44(param_1,param_2[1],0x439,"Found forbidden pattern list//list\n",0,0);
      }
      if ((int)(param_3 << 0x1c) < 0) {
        FUN_000abf44(param_1,param_2[1],0x432,"Found forbidden pattern data/except//list\n",0,0);
      }
      if ((int)(param_3 << 0x1b) < 0) {
        FUN_000abf44(param_1,param_2[1],0x445,"Found forbidden pattern start//list\n",0,0);
      }
      iVar15 = FUN_000ae5d8(param_1,param_2[6],param_3 | 4,*param_2);
    }
    else if (iVar11 == 0x12) {
      if ((int)(param_3 << 0x1c) < 0) {
        FUN_000abf44(param_1,param_2[1],0x430,"Found forbidden pattern data/except//group\n",0,0);
      }
      if ((int)(param_3 << 0x1b) < 0) {
        FUN_000abf44(param_1,param_2[1],0x443,"Found forbidden pattern start//group\n",0,0);
      }
      iVar15 = FUN_000ae5d8(param_1,param_2[6],uVar12,*param_2);
      FUN_000ae43c(param_1,param_2);
    }
    else if (iVar11 == 0x13) {
      if ((int)(param_3 << 0x1d) < 0) {
        FUN_000abf44(param_1,param_2[1],0x438,"Found forbidden pattern list//interleave\n",0,0);
      }
      if ((int)(param_3 << 0x1c) < 0) {
        FUN_000abf44(param_1,param_2[1],0x431,"Found forbidden pattern data/except//interleave\n",0,
                     0);
      }
      if ((int)(param_3 << 0x1b) < 0) {
        FUN_000abf44(param_1,param_2[1],0x431,"Found forbidden pattern start//interleave\n",0,0);
      }
      iVar15 = FUN_000ae5d8(param_1,param_2[6],uVar5,*param_2);
    }
    else if (iVar11 == 2) {
      if (((int *)param_2[7] == (int *)0x0) || (*(int *)param_2[7] != 5)) {
        uVar6 = param_3;
      }
      else {
        uVar6 = param_3 | 8;
      }
      iVar15 = FUN_000ae5d8(param_1,param_2[6],uVar6,2);
    }
    else {
      if (iVar11 == 5) {
        if ((int)(param_3 << 0x1b) < 0) {
          iVar11 = param_2[1];
          uVar7 = 0x441;
          pcVar9 = "Found forbidden pattern start//data\n";
LAB_000aeb68:
          FUN_000abf44(param_1,iVar11,uVar7,pcVar9,0,0);
          iVar11 = *param_2;
        }
      }
      else {
        if (iVar11 != 7) {
          if (iVar11 == 3) {
            if ((int)(param_3 << 0x1d) < 0) {
              FUN_000abf44(param_1,param_2[1],0x43b,"Found forbidden pattern list//text\n",0,0);
            }
            if ((int)(param_3 << 0x1c) < 0) {
              FUN_000abf44(param_1,param_2[1],0x435,"Found forbidden pattern data/except//text\n",0,
                           0);
            }
            if ((int)(param_3 << 0x1b) < 0) {
              FUN_000abf44(param_1,param_2[1],0x447,"Found forbidden pattern start//text\n",0,0);
            }
            goto LAB_000ae720;
          }
          if (iVar11 == 0) {
            if ((int)(param_3 << 0x1c) < 0) {
              FUN_000abf44(param_1,param_2[1],0x42f,"Found forbidden pattern data/except//empty\n",0
                           ,0);
            }
            iVar15 = 0;
            if ((param_3 & 0x10) != 0) {
              iVar15 = 0;
              FUN_000abf44(param_1,param_2[1],0x442,"Found forbidden pattern start//empty\n",0,0);
            }
          }
          else {
            if (((iVar11 == 0x11) && (-1 < (int)((uint)*(ushort *)((int)param_2 + 0x32) << 0x1a)))
               && (*(int *)(param_1 + 0x24) == 0)) {
              iVar11 = FUN_000ab9b0(param_2);
              iVar15 = param_2[6];
              if (iVar15 == 0) {
                local_44 = 0;
              }
              else {
                local_44 = 0;
                do {
                  iVar15 = *(int *)(iVar15 + 0x20);
                  local_44 = local_44 + 1;
                } while (iVar15 != 0);
              }
              piVar3 = (int *)(*xmlMalloc)(local_44 * 4);
              if (piVar3 == (int *)0x0) {
                FUN_000abeb0(param_1,"building choice\n");
                iVar11 = *param_2;
              }
              else {
                if (iVar11 == 0) {
                  local_4c = xmlHashCreate(10);
                }
                else {
                  local_4c = 0;
                }
                local_40 = (uint)(iVar11 == 0);
                iVar11 = param_2[6];
                if (iVar11 != 0) {
                  local_3c = piVar3;
                  do {
                    if (*(int *)(param_1 + 0x24) == 0) {
                      piVar4 = (int *)FUN_000ada9c(param_1,iVar11);
                      *local_3c = (int)piVar4;
                      if (piVar4 == (int *)0x0) {
                        local_40 = 0;
                      }
                      else {
                        piVar8 = (int *)*piVar4;
                        if (piVar8 == (int *)0x0) {
                          local_40 = 0;
                        }
                        else if (local_40 == 1) {
                          do {
                            piVar4 = piVar4 + 1;
                            if (*piVar8 != 3) {
                              if (*piVar8 == 4) {
                                iVar15 = piVar8[2];
                                pcVar9 = (char *)piVar8[3];
                                if (iVar15 == 0) {
                                  if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
                                    iVar15 = xmlHashAddEntry2(local_4c,&DAT_000de410,0,iVar11);
                                  }
                                  else {
                                    iVar15 = xmlHashAddEntry2(local_4c,&DAT_000de410,pcVar9,iVar11);
                                  }
                                }
                                else if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
                                  iVar15 = xmlHashAddEntry2(local_4c,iVar15,0,iVar11);
                                }
                                else {
                                  iVar15 = xmlHashAddEntry2(local_4c,iVar15,pcVar9,iVar11);
                                }
                                goto LAB_000aed04;
                              }
LAB_000aed18:
                              local_40 = 0xffffffff;
                              break;
                            }
                            iVar15 = xmlHashAddEntry2(local_4c,"#text",0,iVar11);
LAB_000aed04:
                            if (iVar15 != 0) goto LAB_000aed18;
                            piVar8 = (int *)*piVar4;
                          } while (piVar8 != (int *)0x0);
                        }
                      }
                    }
                    else {
                      local_40 = 0;
                      *local_3c = 0;
                    }
                    iVar11 = *(int *)(iVar11 + 0x20);
                    local_3c = local_3c + 1;
                  } while (iVar11 != 0);
                }
                if (local_44 == 0) {
                  (*xmlFree)(piVar3);
                }
                else {
                  local_3c = (int *)0x0;
                  bVar2 = false;
                  piVar4 = piVar3 + -1;
                  do {
                    piVar8 = piVar4 + 1;
                    if ((*piVar8 != 0) && (local_3c != (int *)0x0)) {
                      piVar14 = piVar3;
                      do {
                        if ((*piVar14 != 0) && (iVar11 = FUN_000ae3f8(*piVar8), iVar11 == 0)) {
                          bVar2 = true;
                        }
                        bVar18 = piVar4 != piVar14;
                        piVar14 = piVar14 + 1;
                      } while (bVar18);
                    }
                    local_3c = (int *)((int)local_3c + 1);
                    piVar4 = piVar8;
                  } while (local_3c != (int *)local_44);
                  piVar4 = piVar3;
                  do {
                    piVar8 = piVar4 + 1;
                    if (*piVar4 != 0) {
                      (*xmlFree)();
                    }
                    piVar4 = piVar8;
                  } while (piVar3 + local_44 != piVar8);
                  (*xmlFree)(piVar3);
                  if (bVar2) {
                    *(ushort *)((int)param_2 + 0x32) = *(ushort *)((int)param_2 + 0x32) | 4;
                  }
                }
                if (local_40 == 1) {
                  param_2[5] = local_4c;
                  uVar10 = *(ushort *)((int)param_2 + 0x32) | 0x10;
                  *(ushort *)((int)param_2 + 0x32) = uVar10;
                }
                else {
                  if (local_4c != 0) {
                    xmlHashFree(local_4c,0);
                  }
                  uVar10 = *(ushort *)((int)param_2 + 0x32);
                }
                iVar11 = *param_2;
                *(ushort *)((int)param_2 + 0x32) = uVar10 | 0x20;
              }
            }
            iVar15 = FUN_000ae5d8(param_1,param_2[6],param_3,iVar11);
          }
          goto LAB_000ae652;
        }
        if ((int)(param_3 << 0x1b) < 0) {
          iVar11 = param_2[1];
          uVar7 = 0x448;
          pcVar9 = "Found forbidden pattern start//value\n";
          goto LAB_000aeb68;
        }
      }
      iVar15 = 1;
      FUN_000ae5d8(param_1,param_2[6],param_3,iVar11);
    }
LAB_000ae652:
    param_2 = (int *)param_2[8];
    if (param_4 == 0x12) {
LAB_000ae678:
      iVar17 = FUN_000ad52c(iVar17,iVar15);
    }
    else if (param_4 != 0x13) {
      if (param_4 == 0x11) {
        if (!(iVar15 != -1 && iVar17 != -1)) {
          iVar17 = -1;
          if (param_2 == (int *)0x0) {
            return -1;
          }
          goto LAB_000ae624;
        }
        if (iVar15 == 1 || iVar17 == 1) {
LAB_000ae7c2:
          iVar17 = 1;
        }
        else if (iVar15 == 2 || iVar17 == 2) {
          iVar17 = 2;
        }
        else {
          iVar17 = 0;
        }
      }
      else {
        if (param_4 == 8) goto LAB_000ae7c2;
        if (param_4 != 2) goto LAB_000ae678;
        if (iVar15 == -1) {
          iVar17 = -1;
        }
        else {
          iVar17 = 1;
        }
      }
    }
    if (param_2 == (int *)0x0) {
      return iVar17;
    }
  } while( true );
}

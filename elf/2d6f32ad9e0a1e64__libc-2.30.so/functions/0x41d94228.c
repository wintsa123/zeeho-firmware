// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，使用字符串 "lld"，并访问全局量 DAT_41e624f0，根据条件分支处理。
// 名称：FUN_41d94228
// 地址：0x41d94228
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d94228(int *param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *__ptr;
  undefined4 *__ptr_00;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  void *__dest;
  undefined4 uVar10;
  size_t sVar11;
  uint extraout_r1;
  int extraout_r1_00;
  uint uVar12;
  char *pcVar13;
  void *pvVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  uint *puVar22;
  void *__src;
  void *pvVar23;
  int iVar24;
  void *__dest_00;
  int *piVar25;
  void *pvVar26;
  uint uVar27;
  undefined4 *puVar28;
  bool bVar29;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_e8;
  uint local_e4;
  uint *local_e0;
  size_t local_d4;
  int local_cc;
  uint *local_c8;
  int local_c4;
  int local_c0;
  uint *local_bc;
  int local_98 [2];
  stat64 sStack_90;

  iVar24 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (DAT_41e624f0 != iVar24 + -0x4c0) {
    do {
      ExclusiveAccess(0x41e624e8);
      bVar29 = DAT_41e624e8 == 0;
      if (!bVar29) goto LAB_41d9425c;
      bVar29 = (bool)hasExclusiveAccess(0x41e624e8);
    } while (!bVar29);
    DAT_41e624e8 = 1;
    DataMemoryBarrier(0x1b);
    bVar29 = true;
LAB_41d9425c:
    if (!bVar29) {
      FUN_41dc3328(&DAT_41e624e8);
    }
    DAT_41e624f0 = iVar24 + -0x4c0;
  }
  iVar4 = DAT_41e624ec;
  if (param_1[1] != 0) goto LAB_41d9458c;
  DAT_41e624ec = DAT_41e624ec + 1;
  param_1[1] = -1;
  param_1[2] = 0;
  if (*param_1 != 0) {
    iVar4 = __open_nocancel();
    if (iVar4 == -1) {
LAB_41d9460c:
      iVar4 = DAT_41e624ec + -1;
    }
    else {
      iVar5 = __fxstat64(3,iVar4,&sStack_90);
      if ((iVar5 == 0) && (0x2f < (uint)sStack_90.st_size && sStack_90.st_size._4_4_ == 0)) {
        __ptr = mmap((void *)0x0,(uint)sStack_90.st_size,1,2,iVar4,0);
        if (__ptr == (int *)0xffffffff) {
          __ptr = malloc((uint)sStack_90.st_size);
          if (__ptr == (int *)0x0) goto LAB_41d945d0;
          uVar16 = (uint)sStack_90.st_size;
          piVar25 = __ptr;
          do {
            while (iVar5 = __read_nocancel(iVar4,piVar25,uVar16), iVar5 < 1) {
              if ((iVar5 != -1) || (*(int *)((undefined *)0x8 + iVar24) != 4)) goto LAB_41d945d0;
            }
            uVar16 = uVar16 - iVar5;
            piVar25 = (int *)((int)piVar25 + iVar5);
          } while (uVar16 != 0);
          __close_nocancel(iVar4);
          iVar24 = *__ptr;
          local_e8 = 0;
          if (iVar24 != -0x21edfb6b && iVar24 != -0x6afbed22) {
            free(__ptr);
            iVar4 = DAT_41e624ec + -1;
            goto LAB_41d94588;
          }
        }
        else {
          __close_nocancel(iVar4);
          iVar24 = *__ptr;
          if (iVar24 != -0x21edfb6b && iVar24 != -0x6afbed22) {
            munmap(__ptr,(uint)sStack_90.st_size);
            goto LAB_41d9460c;
          }
          local_e8 = 1;
        }
        uVar16 = (uint)(iVar24 != -0x6afbed22);
        __ptr_00 = malloc(0x68);
        if (__ptr_00 != (undefined4 *)0x0) {
          param_1[2] = (int)__ptr_00;
          __ptr_00[1] = local_e8;
          *__ptr_00 = __ptr;
          __ptr_00[4] = 0;
          __ptr_00[2] = (uint)sStack_90.st_size;
          __ptr_00[3] = uVar16;
          if (iVar24 == -0x6afbed22) {
            uVar27 = __ptr[1];
            if (uVar27 < 0x20000) {
              local_e4 = __ptr[5];
              iVar4 = __ptr[3];
              __ptr_00[5] = __ptr[2];
              iVar5 = __ptr[4];
              __ptr_00[0xb] = local_e4;
              __ptr_00[6] = iVar4 + (int)__ptr;
              __ptr_00[7] = iVar5 + (int)__ptr;
              if (local_e4 < 3) goto LAB_41d9452c;
              local_cc = __ptr[6];
              __ptr_00[0xd] = 0;
              local_cc = (int)__ptr + local_cc;
              __ptr_00[0xc] = local_cc;
              if (((uVar27 & 0xffff) == 0) || (local_e0 = (uint *)__ptr[9], local_e0 == (uint *)0x0)
                 ) goto LAB_41d9453a;
              local_d4 = __ptr[7];
              uVar16 = __ptr[8];
LAB_41d943a8:
              pvVar8 = calloc(local_d4,4);
              if (pvVar8 != (void *)0x0) {
                if (local_d4 != 0) {
                  sVar11 = 0;
                  puVar28 = (undefined4 *)((int)pvVar8 + -4);
                  do {
                    uVar27 = *(uint *)((int)__ptr + sVar11 * 8 + uVar16);
                    uVar17 = *(uint *)((int)__ptr + sVar11 * 8 + uVar16 + 4);
                    if (iVar24 != -0x6afbed22) {
                      uVar27 = uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                               (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18;
                      uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                               (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18;
                    }
                    pcVar18 = (char *)(uVar17 + (int)__ptr);
                    if ((uVar27 == 0) || (pcVar18[uVar27 - 1] != '\0')) {
                      free(pvVar8);
                      pvVar8 = (void *)0x0;
                      goto LAB_41d945e2;
                    }
                    pcVar13 = (char *)0x0;
                    if (*pcVar18 == 'P') {
                      if ((pcVar18[1] == 'R') && (pcVar18[2] == 'I')) {
                        bVar1 = pcVar18[3];
                        bVar29 = bVar1 == 0x69 || bVar1 == 100;
                        bVar3 = bVar29 || (bVar1 == 0x6f || bVar1 == 0x75);
                        if ((bVar1 & 0xdf) == 0x58 ||
                            ((bVar1 == 0x69 || bVar1 == 100) || (bVar1 == 0x6f || bVar1 == 0x75))) {
                          cVar2 = pcVar18[4];
                          if (cVar2 == '8') {
                            if (pcVar18[5] == '\0') {
                              if (bVar1 == 100) {
                                pcVar13 = "d";
                              }
                              else if (bVar29) {
                                pcVar13 = "i";
                              }
                              else if (bVar1 == 0x6f) {
                                pcVar13 = "o";
                              }
                              else if (bVar3) {
                                pcVar13 = "u";
                              }
                              else if (bVar1 == 0x78) {
                                pcVar13 = "x";
                              }
                              else {
                                if (bVar1 != 0x58) goto LAB_41d9510c;
                                pcVar13 = "X";
                              }
                            }
                          }
                          else if (cVar2 == '1') {
                            if (pcVar18[5] == '6') {
                              if (pcVar18[6] == '\0') {
                                if (bVar1 == 100) {
                                  pcVar13 = "d";
                                }
                                else if (bVar29) {
                                  pcVar13 = "i";
                                }
                                else if (bVar1 == 0x6f) {
                                  pcVar13 = "o";
                                }
                                else if (bVar3) {
                                  pcVar13 = "u";
                                }
                                else if (bVar1 == 0x78) {
                                  pcVar13 = "x";
                                }
                                else {
                                  if (bVar1 != 0x58) goto LAB_41d9510c;
                                  pcVar13 = "X";
                                }
                              }
                              else {
                                pcVar13 = (char *)0x0;
                              }
                            }
                          }
                          else if (cVar2 == '3') {
                            if (pcVar18[5] == '2') {
                              if (pcVar18[6] == '\0') {
                                if (bVar1 == 100) {
                                  pcVar13 = "d";
                                }
                                else if (bVar29) {
                                  pcVar13 = "i";
                                }
                                else if (bVar1 == 0x6f) {
                                  pcVar13 = "o";
                                }
                                else if (bVar3) {
                                  pcVar13 = "u";
                                }
                                else if (bVar1 == 0x78) {
                                  pcVar13 = "x";
                                }
                                else {
                                  if (bVar1 != 0x58) goto LAB_41d9510c;
                                  pcVar13 = "X";
                                }
                              }
                              else {
                                pcVar13 = (char *)0x0;
                              }
                            }
                            else {
                              pcVar13 = (char *)0x0;
                            }
                          }
                          else if (cVar2 == '6') {
                            if (pcVar18[5] == '4') {
                              if (pcVar18[6] == '\0') {
                                if (bVar1 == 100) {
                                  pcVar13 = "lld";
                                }
                                else if (bVar29) {
                                  pcVar13 = "lli";
                                }
                                else if (bVar1 == 0x6f) {
                                  pcVar13 = "llo";
                                }
                                else if (bVar3) {
                                  pcVar13 = "llu";
                                }
                                else if (bVar1 == 0x78) {
                                  pcVar13 = "llx";
                                }
                                else {
                                  if (bVar1 != 0x58) goto LAB_41d9510c;
                                  pcVar13 = "llX";
                                }
                              }
                              else {
                                pcVar13 = (char *)0x0;
                              }
                            }
                            else {
                              pcVar13 = (char *)0x0;
                            }
                          }
                          else if (cVar2 == 'L') {
                            if (pcVar18[5] == 'E') {
                              if (pcVar18[6] == 'A') {
                                if (pcVar18[7] == 'S') {
                                  if (pcVar18[8] == 'T') {
                                    cVar2 = pcVar18[9];
                                    if (cVar2 == '8') {
                                      if (pcVar18[10] == '\0') {
                                        if (bVar1 == 100) {
                                          pcVar13 = "d";
                                        }
                                        else if (bVar29) {
                                          pcVar13 = "i";
                                        }
                                        else if (bVar1 == 0x6f) {
                                          pcVar13 = "o";
                                        }
                                        else if (bVar3) {
                                          pcVar13 = "u";
                                        }
                                        else if (bVar1 == 0x78) {
                                          pcVar13 = "x";
                                        }
                                        else {
                                          if (bVar1 != 0x58) goto LAB_41d9510c;
                                          pcVar13 = "X";
                                        }
                                      }
                                      else {
                                        pcVar13 = (char *)0x0;
                                      }
                                    }
                                    else if (cVar2 == '1') {
                                      if (pcVar18[10] == '6') {
                                        if (pcVar18[0xb] == '\0') {
                                          if (bVar1 == 100) {
                                            pcVar13 = "d";
                                          }
                                          else if (bVar29) {
                                            pcVar13 = "i";
                                          }
                                          else if (bVar1 == 0x6f) {
                                            pcVar13 = "o";
                                          }
                                          else if (bVar3) {
                                            pcVar13 = "u";
                                          }
                                          else if (bVar1 == 0x78) {
                                            pcVar13 = "x";
                                          }
                                          else {
                                            if (bVar1 != 0x58) goto LAB_41d9510c;
                                            pcVar13 = "X";
                                          }
                                        }
                                        else {
                                          pcVar13 = (char *)0x0;
                                        }
                                      }
                                      else {
                                        pcVar13 = (char *)0x0;
                                      }
                                    }
                                    else if (cVar2 == '3') {
                                      if (pcVar18[10] == '2') {
                                        if (pcVar18[0xb] == '\0') {
                                          if (bVar1 == 100) {
                                            pcVar13 = "d";
                                          }
                                          else if (bVar29) {
                                            pcVar13 = "i";
                                          }
                                          else if (bVar1 == 0x6f) {
                                            pcVar13 = "o";
                                          }
                                          else if (bVar3) {
                                            pcVar13 = "u";
                                          }
                                          else if (bVar1 == 0x78) {
                                            pcVar13 = "x";
                                          }
                                          else {
                                            if (bVar1 != 0x58) goto LAB_41d9510c;
                                            pcVar13 = "X";
                                          }
                                        }
                                        else {
                                          pcVar13 = (char *)0x0;
                                        }
                                      }
                                      else {
                                        pcVar13 = (char *)0x0;
                                      }
                                    }
                                    else if (cVar2 == '6') {
                                      if (pcVar18[10] == '4') {
                                        if (pcVar18[0xb] == '\0') {
                                          if (bVar1 == 100) {
                                            pcVar13 = "lld";
                                          }
                                          else if (bVar29) {
                                            pcVar13 = "lli";
                                          }
                                          else if (bVar1 == 0x6f) {
                                            pcVar13 = "llo";
                                          }
                                          else if (bVar3) {
                                            pcVar13 = "llu";
                                          }
                                          else if (bVar1 == 0x78) {
                                            pcVar13 = "llx";
                                          }
                                          else {
                                            if (bVar1 != 0x58) goto LAB_41d9510c;
                                            pcVar13 = "llX";
                                          }
                                        }
                                        else {
                                          pcVar13 = (char *)0x0;
                                        }
                                      }
                                      else {
                                        pcVar13 = (char *)0x0;
                                      }
                                    }
                                    else {
                                      pcVar13 = (char *)0x0;
                                    }
                                  }
                                  else {
                                    pcVar13 = (char *)0x0;
                                  }
                                }
                                else {
                                  pcVar13 = (char *)0x0;
                                }
                              }
                              else {
                                pcVar13 = (char *)0x0;
                              }
                            }
                            else {
                              pcVar13 = (char *)0x0;
                            }
                          }
                          else if (cVar2 == 'F') {
                            if (pcVar18[5] == 'A') {
                              if (pcVar18[6] == 'S') {
                                if (pcVar18[7] == 'T') {
                                  cVar2 = pcVar18[8];
                                  if (cVar2 == '8') {
                                    if (pcVar18[9] == '\0') {
                                      if (bVar1 == 100) {
                                        pcVar13 = "d";
                                      }
                                      else if (bVar29) {
                                        pcVar13 = "i";
                                      }
                                      else if (bVar1 == 0x6f) {
                                        pcVar13 = "o";
                                      }
                                      else if (bVar3) {
                                        pcVar13 = "u";
                                      }
                                      else if (bVar1 == 0x78) {
                                        pcVar13 = "x";
                                      }
                                      else {
                                        if (bVar1 != 0x58) goto LAB_41d9510c;
                                        pcVar13 = "X";
                                      }
                                    }
                                    else {
                                      pcVar13 = (char *)0x0;
                                    }
                                  }
                                  else if (cVar2 == '1') {
                                    if (pcVar18[9] == '6') {
                                      if (pcVar18[10] == '\0') {
                                        if (bVar1 == 100) {
                                          pcVar13 = "d";
                                        }
                                        else if (bVar29) {
                                          pcVar13 = "i";
                                        }
                                        else if (bVar1 == 0x6f) {
                                          pcVar13 = "o";
                                        }
                                        else if (bVar3) {
                                          pcVar13 = "u";
                                        }
                                        else if (bVar1 == 0x78) {
                                          pcVar13 = "x";
                                        }
                                        else {
                                          if (bVar1 != 0x58) goto LAB_41d9510c;
                                          pcVar13 = "X";
                                        }
                                      }
                                      else {
                                        pcVar13 = (char *)0x0;
                                      }
                                    }
                                    else {
                                      pcVar13 = (char *)0x0;
                                    }
                                  }
                                  else if (cVar2 == '3') {
                                    if (pcVar18[9] == '2') {
                                      if (pcVar18[10] == '\0') {
                                        if (bVar1 == 100) {
                                          pcVar13 = "d";
                                        }
                                        else if (bVar29) {
                                          pcVar13 = "i";
                                        }
                                        else if (bVar1 == 0x6f) {
                                          pcVar13 = "o";
                                        }
                                        else if (bVar3) {
                                          pcVar13 = "u";
                                        }
                                        else if (bVar1 == 0x78) {
                                          pcVar13 = "x";
                                        }
                                        else {
                                          if (bVar1 != 0x58) goto LAB_41d9510c;
                                          pcVar13 = "X";
                                        }
                                      }
                                      else {
                                        pcVar13 = (char *)0x0;
                                      }
                                    }
                                    else {
                                      pcVar13 = (char *)0x0;
                                    }
                                  }
                                  else if (cVar2 == '6') {
                                    if (pcVar18[9] == '4') {
                                      if (pcVar18[10] == '\0') {
                                        if (bVar1 == 100) {
                                          pcVar13 = "lld";
                                        }
                                        else if (bVar29) {
                                          pcVar13 = "lli";
                                        }
                                        else if (bVar1 == 0x6f) {
                                          pcVar13 = "llo";
                                        }
                                        else if (bVar3) {
                                          pcVar13 = "llu";
                                        }
                                        else if (bVar1 == 0x78) {
                                          pcVar13 = "llx";
                                        }
                                        else {
                                          if (bVar1 != 0x58) goto LAB_41d9510c;
                                          pcVar13 = "llX";
                                        }
                                      }
                                      else {
                                        pcVar13 = (char *)0x0;
                                      }
                                    }
                                    else {
                                      pcVar13 = (char *)0x0;
                                    }
                                  }
                                  else {
                                    pcVar13 = (char *)0x0;
                                  }
                                }
                                else {
                                  pcVar13 = (char *)0x0;
                                }
                              }
                              else {
                                pcVar13 = (char *)0x0;
                              }
                            }
                            else {
                              pcVar13 = (char *)0x0;
                            }
                          }
                          else if (cVar2 == 'M') {
                            if (pcVar18[5] == 'A') {
                              if (pcVar18[6] == 'X') {
                                if (pcVar18[7] == '\0') {
                                  if (bVar1 == 100) {
                                    pcVar13 = "lld";
                                  }
                                  else if (bVar29) {
                                    pcVar13 = "lli";
                                  }
                                  else if (bVar1 == 0x6f) {
                                    pcVar13 = "llo";
                                  }
                                  else if (bVar3) {
                                    pcVar13 = "llu";
                                  }
                                  else if (bVar1 == 0x78) {
                                    pcVar13 = "llx";
                                  }
                                  else {
                                    if (bVar1 != 0x58) goto LAB_41d9510c;
                                    pcVar13 = "llX";
                                  }
                                }
                                else {
                                  pcVar13 = (char *)0x0;
                                }
                              }
                              else {
                                pcVar13 = (char *)0x0;
                              }
                            }
                            else {
                              pcVar13 = (char *)0x0;
                            }
                          }
                          else if (cVar2 == 'P') {
                            if (pcVar18[5] == 'T') {
                              if (pcVar18[6] == 'R') {
                                if (pcVar18[7] == '\0') {
                                  if (bVar1 == 100) {
                                    pcVar13 = "d";
                                  }
                                  else if (bVar29) {
                                    pcVar13 = "i";
                                  }
                                  else if (bVar1 == 0x6f) {
                                    pcVar13 = "o";
                                  }
                                  else if (bVar3) {
                                    pcVar13 = "u";
                                  }
                                  else if (bVar1 == 0x78) {
                                    pcVar13 = "x";
                                  }
                                  else {
                                    if (bVar1 != 0x58) goto LAB_41d9510c;
                                    pcVar13 = "X";
                                  }
                                }
                                else {
                                  pcVar13 = (char *)0x0;
                                }
                              }
                              else {
                                pcVar13 = (char *)0x0;
                              }
                            }
                            else {
                              pcVar13 = (char *)0x0;
                            }
                          }
                          else {
                            pcVar13 = (char *)0x0;
                          }
                        }
                        else {
                          pcVar13 = (char *)0x0;
                        }
                      }
                    }
                    else if ((*pcVar18 == 'I') && (pcVar18[1] == '\0')) {
                      pcVar13 = "I";
                    }
                    sVar11 = sVar11 + 1;
                    puVar28 = puVar28 + 1;
                    *puVar28 = pcVar13;
                  } while (sVar11 != local_d4);
                }
                if (iVar24 == -0x6afbed22) {
                  uVar16 = __ptr[10];
                  uVar27 = __ptr[0xb];
                }
                else {
                  uVar16 = __ptr[10];
                  uVar27 = __ptr[0xb];
                  uVar27 = uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                           (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18;
                  uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                           (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18;
                }
                local_bc = (uint *)((int)__ptr + uVar16);
                uVar16 = 0;
                puVar19 = (uint *)((int)__ptr + uVar27);
                local_c4 = 0;
                local_c0 = local_e4 * 4;
                do {
                  iVar4 = 0;
                  while( true ) {
                    if (iVar24 == -0x6afbed22) {
                      if (iVar4 == 0) {
                        uVar27 = local_bc[uVar16];
                      }
                      else {
                        uVar27 = puVar19[uVar16];
                      }
                      iVar5 = (int)__ptr + uVar27;
                      bVar29 = *(int *)(iVar5 + 8) != -1;
                    }
                    else {
                      if (iVar4 == 0) {
                        uVar27 = local_bc[uVar16];
                      }
                      else {
                        uVar27 = puVar19[uVar16];
                      }
                      iVar5 = (uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                               (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) + (int)__ptr;
                      bVar29 = false;
                      if (*(int *)(iVar5 + 8) != -1) {
                        bVar29 = true;
                      }
                    }
                    iVar20 = 0;
                    if (bVar29) {
                      iVar5 = iVar5 + 0xc;
                      iVar20 = 0;
                      while( true ) {
                        if (iVar24 == -0x6afbed22) {
                          uVar17 = *(uint *)(iVar5 + -8);
                          uVar27 = *(uint *)(iVar5 + -4);
                        }
                        else {
                          uVar27 = *(uint *)(iVar5 + -8);
                          uVar6 = *(uint *)(iVar5 + -4);
                          uVar17 = uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                                   (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18;
                          uVar27 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                   (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
                        }
                        iVar20 = iVar20 + uVar17;
                        if (uVar27 == 0xffffffff) break;
                        if (local_d4 <= uVar27) {
                          free(pvVar8);
                          pvVar8 = (void *)0x0;
                          goto LAB_41d945e2;
                        }
                        pcVar18 = *(char **)((int)pvVar8 + uVar27 * 4);
                        iVar5 = iVar5 + 8;
                        if (pcVar18 == (char *)0x0) goto LAB_41d94748;
                        sVar11 = strlen(pcVar18);
                        iVar20 = iVar20 + sVar11;
                      }
                    }
                    local_98[iVar4] = iVar20;
                    if (iVar4 != 0) break;
                    iVar4 = 1;
                  }
                  local_c4 = local_c4 + 1;
                  local_c0 = local_c0 + local_98[0] + local_98[1];
LAB_41d94748:
                  uVar16 = uVar16 + 1;
                } while ((uint *)uVar16 != local_e0);
                if (local_c4 == 0) {
                  __ptr_00[8] = 0;
                  __ptr_00[9] = 0;
                  __ptr_00[10] = 0;
                  goto LAB_41d9476c;
                }
                pvVar9 = malloc(local_c0 + local_c4 * 0x10);
                if (pvVar9 != (void *)0x0) {
                  pvVar26 = (void *)((int)pvVar9 + local_c4 * 0x10);
                  __dest = (void *)(local_e4 * 4 + (int)pvVar26);
                  puVar22 = local_bc + uVar16;
                  pvVar14 = (void *)((int)pvVar9 + local_c4 * 8);
                  __ptr_00[4] = pvVar9;
                  local_d4 = 0;
                  local_e0 = puVar19;
LAB_41d949da:
                  bVar29 = false;
                  do {
                    if (iVar24 == -0x6afbed22) {
                      if (bVar29) {
                        uVar16 = *local_e0;
                      }
                      else {
                        uVar16 = *local_bc;
                      }
                      iVar4 = uVar16 + (int)__ptr;
                      iVar5 = *(int *)(iVar4 + 8);
                    }
                    else {
                      if (bVar29) {
                        uVar16 = *local_e0;
                      }
                      else {
                        uVar16 = *local_bc;
                      }
                      iVar4 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                               (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) + (int)__ptr;
                      iVar5 = *(int *)(iVar4 + 8);
                    }
                    if (iVar5 != -1) {
                      iVar4 = iVar4 + 4;
                      while( true ) {
                        uVar16 = *(uint *)(iVar4 + 4);
                        if (iVar24 != -0x6afbed22) {
                          uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                   (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18;
                        }
                        if (uVar16 == 0xffffffff) break;
                        if (*(int *)((int)pvVar8 + uVar16 * 4) == 0) goto LAB_41d94afc;
                        iVar4 = iVar4 + 8;
                      }
                    }
                    if (bVar29) {
                      bVar3 = false;
                      puVar19 = (uint *)((int)pvVar9 + local_d4 * 8);
                      puVar15 = (uint *)(local_d4 * 8 + (int)pvVar14);
                      bVar29 = false;
                      if (iVar24 == -0x6afbed22) goto LAB_41d94a60;
LAB_41d94a20:
                      if (bVar29) {
                        uVar16 = *local_e0;
                        local_c8 = puVar15;
                      }
                      else {
                        uVar16 = *local_bc;
                        local_c8 = puVar19;
                      }
                      uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                               (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18;
                      iVar4 = (int)__ptr + uVar16;
                      uVar16 = *(uint *)((int)__ptr + uVar16);
                      __src = (void *)((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                        (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) + (int)__ptr)
                      ;
                      __dest_00 = __dest;
                      if (*(int *)(iVar4 + 8) == -1) {
                        uVar16 = *(uint *)(iVar4 + 4);
                        uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                 (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18;
                        goto LAB_41d94a48;
                      }
                      do {
                        iVar4 = iVar4 + 0xc;
                        local_c8[1] = (uint)__dest_00;
                        while( true ) {
                          if (iVar24 == -0x6afbed22) {
                            sVar11 = *(size_t *)(iVar4 + -8);
                            uVar16 = *(uint *)(iVar4 + -4);
                          }
                          else {
                            uVar16 = *(uint *)(iVar4 + -8);
                            uVar27 = *(uint *)(iVar4 + -4);
                            sVar11 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                     (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18;
                            uVar16 = uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                                     (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18;
                          }
                          pvVar23 = __src;
                          __dest = __dest_00;
                          if (sVar11 != 0) {
                            pvVar23 = (void *)((int)__src + sVar11);
                            memcpy(__dest_00,__src,sVar11);
                            __dest = (void *)((int)__dest_00 + sVar11);
                          }
                          iVar4 = iVar4 + 8;
                          if (uVar16 == 0xffffffff) break;
                          pcVar18 = *(char **)((int)pvVar8 + uVar16 * 4);
                          sVar11 = strlen(pcVar18);
                          __dest_00 = (void *)((int)__dest + sVar11);
                          memcpy(__dest,pcVar18,sVar11);
                          __src = pvVar23;
                        }
                        *local_c8 = (int)__dest - local_c8[1];
                        while( true ) {
                          if (bVar3) {
                            local_d4 = local_d4 + 1;
                            goto LAB_41d94afc;
                          }
                          bVar3 = true;
                          bVar29 = true;
                          if (iVar24 != -0x6afbed22) goto LAB_41d94a20;
LAB_41d94a60:
                          if (bVar29) {
                            uVar16 = *local_e0;
                            iVar4 = *(int *)((int)__ptr + uVar16);
                            local_c8 = puVar15;
                          }
                          else {
                            uVar16 = *local_bc;
                            iVar4 = *(int *)((int)__ptr + uVar16);
                            local_c8 = puVar19;
                          }
                          __src = (void *)(iVar4 + (int)__ptr);
                          iVar4 = (int)__ptr + uVar16;
                          __dest_00 = __dest;
                          if (*(int *)(iVar4 + 8) != -1) break;
                          uVar16 = *(uint *)(iVar4 + 4);
LAB_41d94a48:
                          *local_c8 = uVar16;
                          local_c8[1] = (uint)__src;
                        }
                      } while( true );
                    }
                    bVar29 = true;
                  } while( true );
                }
              }
            }
          }
          else {
            uVar6 = __ptr[1];
            uVar17 = uVar6 >> 0x10 & 0xff;
            uVar27 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | uVar17 << 8 | uVar6 >> 0x18;
            if (uVar27 < 0x20000) {
              uVar7 = __ptr[5];
              uVar12 = __ptr[3];
              uVar21 = __ptr[4];
              local_e4 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                         uVar7 >> 0x18;
              uVar7 = __ptr[2];
              __ptr_00[5] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                            (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
              __ptr_00[6] = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                             (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) + (int)__ptr;
              __ptr_00[0xb] = local_e4;
              __ptr_00[7] = (uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                             (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) + (int)__ptr;
              if (local_e4 < 3) {
LAB_41d9452c:
                __ptr_00[0xd] = uVar16;
                __ptr_00[0xc] = 0;
                if ((uVar27 & 0xffff) != 0) goto LAB_41d945e0;
              }
              else {
                uVar27 = __ptr[6];
                __ptr_00[0xd] = uVar16;
                local_cc = (int)__ptr +
                           (uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                            (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18);
                __ptr_00[0xc] = local_cc;
                if (uVar17 != 0 || uVar6 >> 0x18 != 0) {
                  uVar16 = __ptr[9];
                  local_e0 = (uint *)(uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                      (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18);
                  if (uVar16 != 0) {
                    uVar27 = __ptr[7];
                    uVar16 = __ptr[8];
                    uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                             (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18;
                    local_d4 = uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                               (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18;
                    goto LAB_41d943a8;
                  }
                }
              }
LAB_41d9453a:
              __ptr_00[8] = 0;
              __ptr_00[9] = 0;
              __ptr_00[10] = 0;
              goto LAB_41d94542;
            }
          }
LAB_41d945e0:
          pvVar8 = (void *)0x0;
          goto LAB_41d945e2;
        }
        iVar4 = DAT_41e624ec + -1;
      }
      else {
LAB_41d945d0:
        __close_nocancel(iVar4);
        iVar4 = DAT_41e624ec + -1;
      }
    }
  }
  goto LAB_41d94588;
LAB_41d94afc:
  local_bc = local_bc + 1;
  local_e0 = local_e0 + 1;
  if (puVar22 == local_bc) goto code_r0x41d94b0c;
  goto LAB_41d949da;
code_r0x41d94b0c:
  if (local_c4 != local_d4) {
LAB_41d9510c:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar19 = (uint *)((int)pvVar26 + -4);
  uVar16 = 0;
  do {
    uVar27 = *(uint *)(local_cc + uVar16 * 4);
    uVar16 = uVar16 + 1;
    if (iVar24 != -0x6afbed22) {
      uVar27 = uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8 |
               uVar27 >> 0x18;
    }
    puVar19 = puVar19 + 1;
    *puVar19 = uVar27;
  } while (uVar16 < local_e4);
  iVar24 = 0;
  do {
    uVar10 = FUN_41d964d8(*(undefined4 *)((int)pvVar9 + iVar24 * 8 + 4));
    iVar4 = __ptr_00[0xb];
    FUN_41e2f064(uVar10,iVar4);
    FUN_41e2f064(uVar10,iVar4 + -2);
    iVar5 = extraout_r1_00 + 1;
    uVar16 = extraout_r1;
    if (*(int *)((int)pvVar26 + extraout_r1 * 4) != 0) {
      do {
        iVar20 = iVar5 - iVar4;
        if (uVar16 < (uint)(iVar4 - iVar5)) {
          iVar20 = iVar5;
        }
        uVar16 = uVar16 + iVar20;
      } while (*(int *)((int)pvVar26 + uVar16 * 4) != 0);
    }
    iVar4 = __ptr_00[5] + 1 + iVar24;
    iVar24 = iVar24 + 1;
    *(int *)((int)pvVar26 + uVar16 * 4) = iVar4;
  } while (local_c4 != iVar24);
  __ptr_00[9] = pvVar9;
  __ptr_00[8] = local_c4;
  __ptr_00[0xc] = pvVar26;
  __ptr_00[0xd] = 0;
  __ptr_00[10] = pvVar14;
LAB_41d9476c:
  free(pvVar8);
LAB_41d94542:
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __ptr_00[0xe] = 0;
  __ptr_00[0xf] = 0;
  __ptr_00[0x10] = 0;
  __ptr_00[0x11] = uVar10;
  __ptr_00[0x12] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __ptr_00[0x13] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __ptr_00[0x14] = 0;
  __ptr_00[0x15] = uVar10;
  __ptr_00[0x16] = 0;
  __ptr_00[0x17] = uVar10;
  iVar24 = FUN_41d930c0(param_1,param_2,&DAT_41e45c00,0,local_98);
  if (iVar24 == -1) {
    pvVar8 = (void *)__ptr_00[4];
LAB_41d945e2:
    free(pvVar8);
    if (local_e8 == 0) {
      free(__ptr);
    }
    else {
      munmap(__ptr,(uint)sStack_90.st_size);
    }
    free(__ptr_00);
    param_1[2] = 0;
    iVar4 = DAT_41e624ec + -1;
  }
  else {
    FUN_41d96434(iVar24,__ptr_00 + 0x18,__ptr_00 + 0x19);
    iVar4 = DAT_41e624ec + -1;
  }
LAB_41d94588:
  param_1[1] = 1;
LAB_41d9458c:
  DAT_41e624ec = iVar4;
  if (iVar4 == 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e624e8);
      bVar29 = (bool)hasExclusiveAccess(0x41e624e8);
    } while (!bVar29);
    bVar29 = 1 < DAT_41e624e8;
    DAT_41e624e8 = iVar4;
    DAT_41e624f0 = iVar4;
    if (bVar29) {
      FUN_41d88d10(&DAT_41e624e8,0x81,1);
    }
  }
  return;
}

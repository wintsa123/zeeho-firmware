// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00018d10、FUN_0001ac10、free、memset、FUN_0001a618，使用字符串 "(incomplete l-tree)"，并访问全局量 DAT_000d2a80，根据条件分支处理。
// 名称：FUN_0001b484
// 地址：0x1b484
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001b484(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *__ptr;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int local_538;
  int local_534;
  int local_530;
  int local_52c;
  uint auStack_528 [15];
  undefined4 local_4ec;

  local_538 = 0;
  local_534 = 0;
  uVar11 = DAT_000d2a80;
  iVar4 = DAT_000d18c0;
  for (uVar9 = DAT_000d2a84; DAT_000d18c0 = iVar4, (int)uVar9 < 5; uVar9 = uVar9 + 8) {
    DAT_000d18c0 = iVar4 + -1;
    if (iVar4 < 1) {
      uVar1 = FUN_00018d10();
      if (uVar1 == 0xffffffff) {
        if ((int)uVar9 < 0) goto LAB_0001b5da;
        break;
      }
    }
    else {
      uVar1 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
    }
    uVar11 = uVar11 | uVar1 << (uVar9 & 0xff);
    iVar4 = DAT_000d18c0;
  }
  uVar1 = uVar11 >> 5;
  iVar4 = DAT_000d18c0;
  for (uVar9 = uVar9 - 5; DAT_000d18c0 = iVar4, (int)uVar9 < 5; uVar9 = uVar9 + 8) {
    DAT_000d18c0 = iVar4 + -1;
    if (iVar4 < 1) {
      uVar2 = FUN_00018d10();
      if (uVar2 == 0xffffffff) {
        if ((int)uVar9 < 0) goto LAB_0001b5da;
        break;
      }
    }
    else {
      uVar2 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
    }
    uVar1 = uVar1 | uVar2 << (uVar9 & 0xff);
    iVar4 = DAT_000d18c0;
  }
  uVar2 = uVar1 >> 5;
  iVar4 = DAT_000d18c0;
  for (uVar9 = uVar9 - 5; DAT_000d18c0 = iVar4, (int)uVar9 < 4; uVar9 = uVar9 + 8) {
    DAT_000d18c0 = iVar4 + -1;
    if (iVar4 < 1) {
      uVar3 = FUN_00018d10();
      if (uVar3 == 0xffffffff) {
        if ((int)uVar9 < 0) goto LAB_0001b5da;
        break;
      }
    }
    else {
      uVar3 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
    }
    uVar2 = uVar2 | uVar3 << (uVar9 & 0xff);
    iVar4 = DAT_000d18c0;
  }
  uVar9 = uVar9 - 4;
  uVar3 = uVar2 >> 4;
  iVar6 = (uVar2 & 0xf) + 4;
  iVar4 = 0;
  piVar12 = &DAT_0002b8c0;
LAB_0001b59c:
  for (; (int)uVar9 < 3; uVar9 = uVar9 + 8) {
    if (DAT_000d18c0 < 1) {
      DAT_000d18c0 = DAT_000d18c0 + -1;
      uVar2 = FUN_00018d10();
      if (uVar2 == 0xffffffff) {
        if (-1 < (int)uVar9) break;
        goto LAB_0001b5da;
      }
    }
    else {
      uVar2 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
      DAT_000d18c0 = DAT_000d18c0 + -1;
    }
    uVar3 = uVar3 | uVar2 << (uVar9 & 0xff);
  }
  uVar2 = uVar3 & 7;
  uVar9 = uVar9 - 3;
  uVar3 = uVar3 >> 3;
  auStack_528[*piVar12] = uVar2;
  if (iVar6 != iVar4 + 1) {
    iVar4 = iVar4 + 1;
    piVar12 = piVar12 + 1;
    goto LAB_0001b59c;
  }
  if (iVar6 != 0x13) {
    auStack_528[(&DAT_0002b8c0)[iVar6]] = 0;
    if (iVar4 != 0x11) {
      auStack_528[(&DAT_0002b8c0)[iVar4 + 2]] = 0;
      if (iVar4 != 0x10) {
        auStack_528[(&DAT_0002b8c0)[iVar4 + 3]] = 0;
        if (iVar4 != 0xf) {
          auStack_528[(&DAT_0002b8c0)[iVar4 + 4]] = 0;
          if (iVar4 != 0xe) {
            auStack_528[(&DAT_0002b8c0)[iVar4 + 5]] = 0;
            if (iVar4 != 0xd) {
              auStack_528[(&DAT_0002b8c0)[iVar4 + 6]] = 0;
              if (iVar4 != 0xc) {
                auStack_528[(&DAT_0002b8c0)[iVar4 + 7]] = 0;
                if (iVar4 != 0xb) {
                  auStack_528[(&DAT_0002b8c0)[iVar4 + 8]] = 0;
                  if (iVar4 != 10) {
                    auStack_528[(&DAT_0002b8c0)[iVar4 + 9]] = 0;
                    if (iVar4 != 9) {
                      auStack_528[(&DAT_0002b8c0)[iVar4 + 10]] = 0;
                      if (iVar4 != 8) {
                        auStack_528[(&DAT_0002b8c0)[iVar4 + 0xb]] = 0;
                        if (iVar4 != 7) {
                          auStack_528[(&DAT_0002b8c0)[iVar4 + 0xc]] = 0;
                          if (iVar4 != 6) {
                            auStack_528[(&DAT_0002b8c0)[iVar4 + 0xd]] = 0;
                            if ((iVar4 != 5) &&
                               (auStack_528[(&DAT_0002b8c0)[iVar4 + 0xe]] = 0, iVar4 != 4)) {
                              local_4ec = 0;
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
      }
    }
  }
  local_530 = 7;
  iVar6 = FUN_0001ac10(auStack_528,0x13,0x13,0,0,&local_538,&local_530);
  iVar4 = local_538;
  if (local_530 == 0) {
joined_r0x0001b7d0:
    while (iVar4 != 0) {
      iVar6 = *(int *)(iVar4 + -4);
      free((void *)(iVar4 + -8));
      iVar4 = iVar6;
    }
    return 1;
  }
  if (iVar6 != 0) {
    if (iVar6 != 1) {
      return iVar6;
    }
    goto joined_r0x0001b7d0;
  }
  uVar11 = uVar11 & 0x1f;
  iVar6 = uVar11 + 0x101;
  iVar4 = (uVar1 & 0x1f) + 1;
  uVar14 = *(uint *)(&DAT_0002a4b8 + local_530 * 4);
  uVar13 = iVar6 + iVar4;
  uVar1 = 0;
  uVar2 = 0;
LAB_0001b772:
  if ((int)uVar9 < local_530) {
    if (0 < DAT_000d18c0) {
      uVar5 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
      DAT_000d18c0 = DAT_000d18c0 + -1;
LAB_0001b768:
      uVar8 = uVar9 & 0xff;
      uVar9 = uVar9 + 8;
      uVar3 = uVar3 | uVar5 << uVar8;
      goto LAB_0001b772;
    }
    DAT_000d18c0 = DAT_000d18c0 + -1;
    uVar5 = FUN_00018d10();
    if (uVar5 != 0xffffffff) goto LAB_0001b768;
    if (-1 < (int)uVar9) goto LAB_0001b794;
LAB_0001b5da:
    iVar6 = 1;
    iVar4 = local_538;
    goto joined_r0x0001b5de;
  }
LAB_0001b794:
  iVar7 = local_538 + (uVar14 & uVar3) * 8;
  uVar5 = (uint)*(byte *)(iVar7 + 1);
  uVar8 = (uint)*(ushort *)(iVar7 + 4);
  uVar3 = uVar3 >> uVar5;
  uVar9 = uVar9 - uVar5;
  if (uVar8 < 0x10) {
    auStack_528[uVar2] = uVar8;
    uVar5 = uVar2 + 1;
    uVar1 = uVar8;
  }
  else if (uVar8 == 0x10) {
    for (; (int)uVar9 < 2; uVar9 = uVar9 + 8) {
      if (DAT_000d18c0 < 1) {
        DAT_000d18c0 = DAT_000d18c0 + -1;
        uVar5 = FUN_00018d10();
        if (uVar5 == 0xffffffff) {
          if ((int)uVar9 < 0) goto LAB_0001b5da;
          break;
        }
      }
      else {
        uVar5 = (uint)*DAT_000d18bc;
        DAT_000d18bc = DAT_000d18bc + 1;
        DAT_000d18c0 = DAT_000d18c0 + -1;
      }
      uVar3 = uVar3 | uVar5 << (uVar9 & 0xff);
    }
    uVar8 = uVar3 & 3;
    uVar5 = uVar2 + 3 + uVar8;
    uVar9 = uVar9 - 2;
    uVar3 = uVar3 >> 2;
    iVar7 = local_538;
    if (uVar13 < uVar5) {
      while (iVar7 != 0) {
        iVar4 = *(int *)(iVar7 + -4);
        free((void *)(iVar7 + -8));
        iVar7 = iVar4;
      }
      return 1;
    }
    auStack_528[uVar2] = uVar1;
    auStack_528[uVar2 + 1] = uVar1;
    auStack_528[uVar2 + 2] = uVar1;
    if (uVar8 != 0) {
      auStack_528[uVar2 + 3] = uVar1;
      if (uVar8 != 1) {
        auStack_528[uVar2 + 4] = uVar1;
        if (uVar8 != 2) {
          auStack_528[uVar2 + 5] = uVar1;
        }
      }
    }
  }
  else if (uVar8 == 0x11) {
    for (; (int)uVar9 < 3; uVar9 = uVar9 + 8) {
      if (DAT_000d18c0 < 1) {
        DAT_000d18c0 = DAT_000d18c0 + -1;
        uVar1 = FUN_00018d10();
        if (uVar1 == 0xffffffff) {
          if ((int)uVar9 < 0) goto LAB_0001b5da;
          break;
        }
      }
      else {
        uVar1 = (uint)*DAT_000d18bc;
        DAT_000d18bc = DAT_000d18bc + 1;
        DAT_000d18c0 = DAT_000d18c0 + -1;
      }
      uVar3 = uVar3 | uVar1 << (uVar9 & 0xff);
    }
    uVar5 = uVar3 & 7;
    uVar9 = uVar9 - 3;
    iVar10 = uVar5 + 3;
    uVar3 = uVar3 >> 3;
    iVar7 = local_538;
    if (uVar13 < iVar10 + uVar2) {
      while (iVar7 != 0) {
        iVar4 = *(int *)(iVar7 + -4);
        free((void *)(iVar7 + -8));
        iVar7 = iVar4;
      }
      return 1;
    }
    uVar1 = 0;
    memset(auStack_528 + uVar2,0,iVar10 * 4);
    uVar5 = uVar2 + 3 + uVar5;
  }
  else {
    for (; (int)uVar9 < 7; uVar9 = uVar9 + 8) {
      if (DAT_000d18c0 < 1) {
        DAT_000d18c0 = DAT_000d18c0 + -1;
        uVar1 = FUN_00018d10();
        if (uVar1 == 0xffffffff) {
          if ((int)uVar9 < 0) goto LAB_0001b5da;
          break;
        }
      }
      else {
        uVar1 = (uint)*DAT_000d18bc;
        DAT_000d18bc = DAT_000d18bc + 1;
        DAT_000d18c0 = DAT_000d18c0 + -1;
      }
      uVar3 = uVar3 | uVar1 << (uVar9 & 0xff);
    }
    uVar5 = uVar3 & 0x7f;
    uVar9 = uVar9 - 7;
    iVar10 = uVar5 + 0xb;
    uVar3 = uVar3 >> 7;
    iVar7 = local_538;
    if (uVar13 < iVar10 + uVar2) {
      while (iVar7 != 0) {
        iVar4 = *(int *)(iVar7 + -4);
        free((void *)(iVar7 + -8));
        iVar7 = iVar4;
      }
      return 1;
    }
    uVar1 = 0;
    memset(auStack_528 + uVar2,0,iVar10 * 4);
    uVar5 = uVar2 + 0xb + uVar5;
  }
  iVar7 = local_538;
  if (uVar5 < uVar13) {
    uVar2 = uVar5;
    goto LAB_0001b772;
  }
  while (iVar7 != 0) {
    iVar10 = *(int *)(iVar7 + -4);
    free((void *)(iVar7 + -8));
    iVar7 = iVar10;
  }
  local_530 = 9;
  DAT_000d2a80 = uVar3;
  DAT_000d2a84 = uVar9;
  iVar7 = FUN_0001ac10(auStack_528,iVar6,0x101,(undefined4)DAT_000d2a70,DAT_000d2a70._4_4_,
                       &local_538,&local_530);
  if (local_530 == 0) {
LAB_0001b98c:
    iVar4 = local_538;
    if (DAT_00041820 == 0) {
      (*DAT_000d2aec)(&DAT_000417e0,"(incomplete l-tree)  ",0x15,1);
      iVar4 = local_538;
    }
    while (iVar4 != 0) {
      iVar6 = *(int *)(iVar4 + -4);
      free((void *)(iVar4 + -8));
      iVar4 = iVar6;
    }
    return 1;
  }
  if (iVar7 != 0) {
    if (iVar7 != 1) {
      return iVar7;
    }
    goto LAB_0001b98c;
  }
  local_52c = 6;
  iVar4 = FUN_0001ac10(auStack_528 + iVar6,iVar4,0,&DAT_0002b910,DAT_000d2a78,&local_534,&local_52c)
  ;
  if (iVar4 == 1) {
    if (local_52c == 0 && uVar11 != 0) goto LAB_0001ba5a;
  }
  else {
    if (local_52c == 0 && uVar11 != 0) {
LAB_0001ba5a:
      iVar4 = local_534;
      if (DAT_00041820 == 0) {
        (*DAT_000d2aec)(&DAT_000417e0,"(incomplete d-tree)  ",0x15,1);
        iVar4 = local_534;
      }
      while (iVar4 != 0) {
        iVar6 = *(int *)(iVar4 + -4);
        free((void *)(iVar4 + -8));
        iVar4 = iVar6;
      }
      iVar4 = 1;
      iVar6 = local_538;
joined_r0x0001ba10:
      while (iVar6 != 0) {
        iVar7 = *(int *)(iVar6 + -4);
        free((void *)(iVar6 + -8));
        iVar6 = iVar7;
      }
      return iVar4;
    }
    iVar6 = local_538;
    if (iVar4 != 0) goto joined_r0x0001ba10;
  }
  iVar6 = FUN_0001a618(local_538,local_534,local_530);
  iVar4 = local_538;
joined_r0x0001b5de:
  while (iVar4 != 0) {
    iVar7 = *(int *)(iVar4 + -4);
    free((void *)(iVar4 + -8));
    iVar4 = iVar7;
  }
  iVar4 = local_534;
  while (iVar4 != 0) {
    __ptr = (void *)(iVar4 + -8);
    iVar4 = *(int *)(iVar4 + -4);
    free(__ptr);
  }
  return iVar6;
}

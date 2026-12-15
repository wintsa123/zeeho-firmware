// 功能：实现 plist_to_bin：中止执行流程或报告断言失败；调用 FUN_000120a8、FUN_00011ef0、FUN_0001537c、VectorShiftRight、FUN_00011e2c，使用字符串 "bplist"，并访问全局量 LAB_00017c3c_1，按多分支选择处理路径。
// 名称：plist_to_bin
// 地址：0x160ac
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_to_bin(int param_1,int *param_2,int *param_3)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double *pdVar6;
  int *piVar7;
  void *__ptr;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  undefined4 extraout_r3;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  bool bVar25;
  float fVar26;
  double dVar27;
  uint uVar28;
  undefined8 uVar29;
  uint *local_9c;
  uint local_98;
  uint uStack_94;
  undefined8 *local_88;
  void *local_7c;
  int local_78;
  uint *local_70;
  undefined1 local_61;
  uint local_60;
  uint local_5c;
  int local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40;
  undefined4 local_38;
  uint uStack_34;

  if ((param_2 == (int *)0x0 || param_1 == 0) || (*param_2 != 0 || param_3 == (int *)0x0)) {
    return;
  }
  iVar3 = FUN_000120a8(0x1000);
  uVar4 = FUN_00011ef0(0x15245,&LAB_00017c3c_1,free);
  local_58 = iVar3;
  uStack_54 = uVar4;
  FUN_0001537c(param_1,&local_58);
  uVar14 = *(uint *)(iVar3 + 4);
  uVar29 = VectorShiftRight(CONCAT44(uVar14,uVar14),0x20);
  uVar20 = (uint)((ulonglong)uVar29 >> 0x20);
  uVar28 = (uint)uVar29;
  if (uVar20 == 0 && uVar28 < 0x100) {
    if (uVar28 != 0 || uVar20 != 0) {
      local_9c = (uint *)0x1;
      local_78 = 1;
      goto LAB_0001614c;
    }
    piVar7 = (int *)FUN_00011e2c(0x28);
    FUN_00011eb0(piVar7,"bplist",6);
    FUN_00011eb0(piVar7,&DAT_00019218,2);
    local_7c = malloc(0);
    if (local_7c == (void *)0x0) goto LAB_00016b52;
    local_78 = 1;
  }
  else {
    if (uVar20 == 0 && uVar28 < 0x10000) {
      local_9c = (uint *)0x2;
      local_78 = 2;
    }
    else if (uVar20 == 0 && uVar28 < 0x1000000) {
      local_9c = (uint *)0x3;
      local_78 = 3;
    }
    else if (uVar20 == 0) {
      local_9c = (uint *)0x4;
      local_78 = 4;
    }
    else {
      local_9c = (uint *)0x8;
      local_78 = 8;
    }
LAB_0001614c:
    lVar2 = 0;
    uVar22 = 0;
    uVar23 = 0;
    do {
      iVar15 = (int)((ulonglong)lVar2 >> 0x20);
      uVar21 = (uint)lVar2;
      uVar5 = FUN_000121d0(iVar3,uVar22);
      pdVar6 = (double *)FUN_00016e4c();
      switch(*(int *)(pdVar6 + 2)) {
      case 0:
        lVar2 = CONCAT44(iVar15 + (uint)(0xfffffffe < uVar21),uVar21 + 1);
        break;
      default:
        uVar12 = *(uint *)(pdVar6 + 1);
        iVar18 = *(int *)((int)pdVar6 + 0xc);
        if (iVar18 == 0 && uVar12 < 0xf) {
          lVar2 = CONCAT44(iVar15 + (uint)(0xfffffffe < uVar21),uVar21 + 1);
        }
        else {
          if (iVar18 == 0 && uVar12 < 0x100) {
            uVar19 = 1;
          }
          else {
            bVar25 = iVar18 == 0;
            if (iVar18 == 0) {
              bVar25 = uVar12 < 0x10000;
            }
            if (bVar25) {
              uVar19 = 2;
            }
            else if (iVar18 == 0) {
              uVar19 = 4;
            }
            else {
              uVar19 = 8;
            }
          }
          lVar2 = CONCAT44(iVar15 + (uint)(0xfffffffd < uVar21) + (uint)CARRY4(uVar21 + 2,uVar19),
                           uVar21 + 2 + uVar19);
        }
        goto LAB_000163be;
      case 2:
        if (*pdVar6 == (double)(float)*pdVar6) {
          uVar12 = 4;
        }
        else {
          uVar12 = 8;
        }
        lVar2 = CONCAT44(iVar15 + (uint)(0xfffffffe < uVar21) + (uint)CARRY4(uVar21 + 1,uVar12),
                         uVar21 + 1 + uVar12);
        break;
      case 3:
      case 8:
        uVar12 = *(uint *)(pdVar6 + 1);
        iVar18 = *(int *)((int)pdVar6 + 0xc);
        if (iVar18 == 0 && uVar12 < 0xf) {
          lVar2 = lVar2 + 1;
        }
        else {
          if (iVar18 == 0 && uVar12 < 0x100) {
            uVar19 = 1;
          }
          else {
            bVar25 = iVar18 == 0;
            if (iVar18 == 0) {
              bVar25 = uVar12 < 0x10000;
            }
            if (bVar25) {
              uVar19 = 2;
            }
            else if (iVar18 == 0) {
              uVar19 = 4;
            }
            else {
              uVar19 = 8;
            }
          }
          lVar2 = CONCAT44(iVar15 + (uint)(0xfffffffd < uVar21) + (uint)CARRY4(uVar21 + 2,uVar19),
                           uVar21 + 2 + uVar19);
        }
        if (0 < (int)uVar12) {
          pbVar16 = (byte *)(*(int *)pdVar6 + -1);
          do {
            pbVar16 = pbVar16 + 1;
            if ((int)((uint)*pbVar16 << 0x18) < 0) {
              lVar2 = lVar2 + CONCAT44(iVar18 * 2 + (uint)CARRY4(uVar12,uVar12),uVar12 * 2);
              goto LAB_000161ea;
            }
          } while (pbVar16 != (byte *)(*(int *)pdVar6 + uVar12 + -1));
        }
LAB_000163be:
        lVar2 = lVar2 + CONCAT44(iVar18,uVar12);
        break;
      case 4:
        uVar12 = FUN_00018308(uVar5);
        if (uVar12 < 0xf) {
          lVar2 = lVar2 + 1;
        }
        else {
          if (uVar12 < 0x100) {
            uVar19 = 1;
          }
          else if (uVar12 < 0x10000) {
            uVar19 = 2;
          }
          else {
            uVar19 = 4;
          }
          lVar2 = CONCAT44(iVar15 + (uint)(0xfffffffd < uVar21) + (uint)CARRY4(uVar21 + 2,uVar19),
                           uVar21 + 2 + uVar19);
        }
        lVar2 = (ulonglong)uVar12 * ZEXT48(local_9c) + lVar2;
        break;
      case 5:
        uVar12 = FUN_00018308(uVar5);
        uVar12 = uVar12 >> 1;
        if (uVar12 < 0xf) {
          lVar2 = lVar2 + 1;
        }
        else {
          if (uVar12 < 0x100) {
            uVar19 = 1;
          }
          else if (uVar12 < 0x10000) {
            uVar19 = 2;
          }
          else {
            uVar19 = 4;
          }
          lVar2 = CONCAT44(iVar15 + (uint)(0xfffffffd < uVar21) + (uint)CARRY4(uVar21 + 2,uVar19),
                           uVar21 + 2 + uVar19);
        }
        uVar21 = (uint)((ulonglong)uVar12 * ZEXT48(local_9c));
        lVar2 = lVar2 + CONCAT44((int)((ulonglong)uVar12 * ZEXT48(local_9c) >> 0x20) * 2 +
                                 (uint)CARRY4(uVar21,uVar21),uVar21 * 2);
        break;
      case 6:
        lVar2 = lVar2 + 9;
      }
LAB_000161ea:
      bVar25 = 0xfffffffe < uVar22;
      uVar22 = uVar22 + 1;
      uVar23 = uVar23 + bVar25;
      bVar25 = uVar20 <= uVar23;
      if (uVar23 == uVar20) {
        bVar25 = uVar28 <= uVar22;
      }
    } while (!bVar25);
    uVar22 = (uint)(lVar2 + 8);
    iVar15 = (int)((ulonglong)(lVar2 + 8) >> 0x20);
    if (iVar15 == 0 && uVar22 < 0x100) {
      uVar22 = uVar28;
    }
    else if (iVar15 == 0 && uVar22 < 0x10000) {
      uVar22 = uVar28 * 2;
    }
    else if (iVar15 == 0 && uVar22 < 0x1000000) {
      uVar22 = uVar14 * 3;
    }
    else if (iVar15 == 0) {
      uVar22 = uVar28 * 4;
    }
    else {
      uVar22 = uVar28 << 3;
    }
    piVar7 = (int *)FUN_00011e2c((int)lVar2 + 0x28 + uVar22);
    FUN_00011eb0(piVar7,"bplist",6);
    FUN_00011eb0(piVar7,&DAT_00019218,2);
    local_7c = malloc(uVar14 << 3);
    if (local_7c == (void *)0x0) {
LAB_00016b52:
                    /* WARNING: Subroutine does not return */
      __assert_fail("offsets != NULL","bplist.c",0x509,"plist_to_bin");
    }
    if (uVar20 != 0 || uVar28 != 0) {
      uVar22 = 0;
      local_70 = (uint *)((int)local_7c + -8);
      local_9c = local_70;
LAB_0001627e:
      FUN_000121d0(iVar3,uVar22);
      pdVar6 = (double *)FUN_00016e4c();
      uVar23 = piVar7[1];
      local_9c[2] = uVar23;
      local_9c[3] = 0;
      pbVar16 = *(byte **)(pdVar6 + 2);
      switch(pbVar16) {
      case (byte *)0x0:
        if (*(char *)pdVar6 == '\0') {
          uVar13 = 8;
        }
        else {
          uVar13 = 9;
        }
        local_50 = CONCAT71(local_50._1_7_,uVar13);
        FUN_00011eb0(piVar7,&local_50,1);
        break;
      case (byte *)0x1:
        if (*(uint *)((int)pdVar6 + 0xc) == 0 && *(uint *)(pdVar6 + 1) == 0x10) {
          uVar21 = *(uint *)pdVar6;
          uVar23 = *(uint *)((int)pdVar6 + 4);
          local_5c = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                     uVar21 >> 0x18;
          local_50 = 0;
          local_60 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18;
          local_61 = 0x14;
          FUN_00011eb0(piVar7,&local_61,1);
          FUN_00011eb0(piVar7,&local_50,8);
          FUN_00011eb0(piVar7,&local_60,8);
        }
        else {
          FUN_000152a8(piVar7,uVar23,*(uint *)pdVar6,*(uint *)((int)pdVar6 + 4));
        }
        break;
      case (byte *)0x2:
        dVar27 = *pdVar6;
        fVar26 = (float)dVar27;
        uVar23 = SUB84(dVar27,0);
        if (dVar27 == (double)fVar26) {
          local_50 = CONCAT17(0x22,(undefined7)local_50);
          uVar5 = 5;
          local_48 = (int)fVar26 << 0x18 | ((uint)fVar26 >> 8 & 0xff) << 0x10 |
                     ((uint)fVar26 >> 0x10 & 0xff) << 8 | (uint)fVar26 >> 0x18;
        }
        else {
          local_50 = CONCAT17(0x23,(undefined7)local_50);
          uVar5 = 9;
          local_44 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18;
          uVar23 = (uint)((ulonglong)dVar27 >> 0x20);
          local_48 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18;
        }
        FUN_00011eb0(piVar7,(int)&local_50 + 7,uVar5);
        break;
      case (byte *)0x3:
      case (byte *)0x8:
        uVar21 = *(uint *)(pdVar6 + 1);
        uVar23 = *(uint *)pdVar6;
        if (0 < (int)uVar21) {
          pbVar16 = (byte *)(uVar23 - 1);
          do {
            pbVar16 = pbVar16 + 1;
            if ((int)((uint)*pbVar16 << 0x18) < 0) {
              __ptr = malloc(uVar21 * 4 + 2);
              if (__ptr == (void *)0x0) {
                iVar15 = 0;
                uVar5 = extraout_r3;
                goto LAB_0001638a;
              }
              iVar18 = uVar21 - 2;
              iVar15 = 0;
              iVar24 = uVar21 - 1;
              iVar17 = 0;
              goto LAB_00016310;
            }
          } while (pbVar16 != (byte *)(uVar23 + uVar21 + -1));
        }
        FUN_00015324(piVar7,0x50,uVar23,pbVar16,uVar21,*(uint *)((int)pdVar6 + 0xc));
        break;
      case (byte *)0x4:
        uVar5 = FUN_000121d0(iVar3,uVar22);
        uVar21 = FUN_00018308();
        uVar29 = VectorShiftRight(CONCAT44(uVar21,uVar21),0x20);
        uVar23 = uVar21;
        if (0xf < uVar21) {
          uVar23 = 0xf;
        }
        local_60 = CONCAT31(local_60._1_3_,(char)uVar23) | 0xa0;
        FUN_00011eb0(piVar7,&local_60,1);
        if (0xe < uVar21) {
          FUN_000152a8(piVar7,extraout_r1_00,uVar21);
        }
        iVar15 = FUN_0001832c(uVar5);
        if (iVar15 != 0 && uVar21 != 0) {
          uVar23 = 0;
          uVar21 = 0;
          do {
            puVar9 = (uint *)FUN_00011fec(uVar4,iVar15);
            bVar25 = 0xfffffffe < uVar23;
            uVar23 = uVar23 + 1;
            uVar21 = uVar21 + bVar25;
            uVar19 = *puVar9;
            uVar12 = puVar9[1];
            local_50 = CONCAT44(uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                                (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18,
                                uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18);
            FUN_00011eb0(piVar7,(8 - local_78) + (int)&local_50,local_78);
            iVar15 = FUN_00018340(iVar15);
            local_98 = (uint)uVar29;
            uStack_94 = (uint)((ulonglong)uVar29 >> 0x20);
            bVar25 = uStack_94 <= uVar21;
            if (uVar21 == uStack_94) {
              bVar25 = local_98 <= uVar23;
            }
          } while (iVar15 != 0 && !bVar25);
        }
        break;
      case (byte *)0x5:
        uVar5 = FUN_000121d0(iVar3,uVar22);
        uVar21 = FUN_00018308();
        uVar21 = uVar21 >> 1;
        uVar23 = uVar21;
        if (0xf < uVar21) {
          uVar23 = 0xf;
        }
        uVar29 = VectorShiftRight(CONCAT44(uVar21,uVar21),0x20);
        local_60 = CONCAT31(local_60._1_3_,(char)uVar23) | 0xd0;
        FUN_00011eb0(piVar7,&local_60,1);
        if (0xe < uVar21) {
          FUN_000152a8(piVar7,extraout_r1,uVar21,0);
        }
        iVar15 = FUN_0001832c(uVar5);
        local_98 = (uint)uVar29;
        uStack_94 = (uint)((ulonglong)uVar29 >> 0x20);
        if (iVar15 != 0 && uVar21 != 0) {
          uVar23 = 0;
          uVar12 = 0;
          do {
            puVar9 = (uint *)FUN_00011fec(uVar4,iVar15);
            bVar25 = 0xfffffffe < uVar23;
            uVar23 = uVar23 + 1;
            uVar12 = uVar12 + bVar25;
            uVar8 = *puVar9;
            uVar19 = puVar9[1];
            local_50 = CONCAT44(uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                                (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18,
                                uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                                (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18);
            FUN_00011eb0(piVar7,(8 - local_78) + (int)&local_50,local_78);
            FUN_00018340(iVar15);
            iVar15 = FUN_00018340();
            bVar25 = uStack_94 <= uVar12;
            if (uVar12 == uStack_94) {
              bVar25 = local_98 <= uVar23;
            }
          } while (iVar15 != 0 && !bVar25);
        }
        puVar10 = (undefined4 *)FUN_0001832c(uVar5);
        if (puVar10 != (undefined4 *)0x0 && uVar21 != 0) {
          uVar23 = 0;
          uVar21 = 0;
          do {
            puVar9 = (uint *)FUN_00011fec(uVar4,*puVar10);
            bVar25 = 0xfffffffe < uVar23;
            uVar23 = uVar23 + 1;
            uVar21 = uVar21 + bVar25;
            uVar19 = *puVar9;
            uVar12 = puVar9[1];
            local_50 = CONCAT44(uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                                (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18,
                                uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18);
            FUN_00011eb0(piVar7,(8 - local_78) + (int)&local_50,local_78);
            FUN_00018340(puVar10);
            puVar10 = (undefined4 *)FUN_00018340();
            bVar25 = uStack_94 <= uVar21;
            if (uVar21 == uStack_94) {
              bVar25 = local_98 <= uVar23;
            }
          } while (puVar10 != (undefined4 *)0x0 && !bVar25);
        }
        break;
      case (byte *)0x6:
        uVar23 = *(uint *)pdVar6;
        uVar21 = *(uint *)((int)pdVar6 + 4);
        local_48 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                   uVar21 >> 0x18;
        local_44 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                   uVar23 >> 0x18;
        local_50 = CONCAT17(0x33,(undefined7)local_50);
        FUN_00011eb0(piVar7,(int)&local_50 + 7,9);
        break;
      case (byte *)0x7:
        FUN_00015324(piVar7,0x40,*(uint *)pdVar6,pbVar16,*(uint *)(pdVar6 + 1),
                     *(uint *)((int)pdVar6 + 0xc));
        break;
      case (byte *)0x9:
        uVar23 = *(uint *)pdVar6;
        if ((uVar23 & 0xffffff00) == 0) {
          uVar5 = 1;
          iVar15 = 7;
          uVar13 = 0x80;
        }
        else if ((uVar23 & 0xffff0000) == 0) {
          uVar5 = 2;
          iVar15 = 6;
          uVar13 = 0x81;
        }
        else {
          uVar5 = 4;
          uVar13 = 0x83;
          iVar15 = 4;
        }
        local_60 = CONCAT31(local_60._1_3_,uVar13);
        local_50 = (ulonglong)
                   (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                   uVar23 >> 0x18) << 0x20;
        FUN_00011eb0(piVar7,&local_60,1);
        FUN_00011eb0(piVar7,(int)&local_50 + iVar15,uVar5);
      }
      goto switchD_000162a0_default;
    }
  }
  FUN_000120d4(iVar3);
  FUN_00011f34(uVar4);
  uVar22 = piVar7[1];
  if (uVar22 < 0x100) {
    local_9c = (uint *)0x1;
    goto LAB_000164f6;
  }
  if (uVar22 < 0x10000) {
    local_9c = (uint *)0x2;
    goto LAB_000164f6;
  }
LAB_00016966:
  if (uVar22 < 0x1000000) {
    local_9c = (uint *)0x3;
  }
  else {
    local_9c = (uint *)0x4;
  }
  if (uVar20 == 0 && uVar28 == 0) goto LAB_000164f6;
  local_70 = (uint *)((int)local_7c + -8);
LAB_0001695e:
  iVar3 = 8 - (int)local_9c;
LAB_000164ae:
  uVar23 = 0;
  uVar21 = 0;
  do {
    uVar12 = local_70[2];
    bVar25 = 0xfffffffe < uVar23;
    uVar23 = uVar23 + 1;
    uVar19 = local_70[3];
    uVar21 = uVar21 + bVar25;
    local_50 = CONCAT44(uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                        | uVar12 >> 0x18,
                        uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8
                        | uVar19 >> 0x18);
    FUN_00011eb0(piVar7,(int)&local_50 + iVar3,local_9c);
    bVar25 = uVar20 <= uVar21;
    if (uVar21 == uVar20) {
      bVar25 = uVar28 <= uVar23;
    }
    local_70 = local_70 + 2;
  } while (!bVar25);
LAB_000164f6:
  local_88 = &local_50;
  free(local_7c);
  local_44 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
             uVar14 >> 0x18;
  local_48 = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
             uVar20 >> 0x18;
  local_40 = 0;
  uStack_34 = uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
              uVar22 >> 0x18;
  local_38 = 0;
  local_50 = CONCAT17((undefined1)local_78,CONCAT16((char)local_9c,(int6)local_50)) &
             0xffffffff00000000;
  FUN_00011eb0(piVar7,local_88,0x20);
  iVar3 = piVar7[1];
  *param_2 = *piVar7;
  *param_3 = iVar3;
  *piVar7 = 0;
  FUN_00011e60(piVar7);
  return;
LAB_00016310:
  do {
    pbVar16 = (byte *)(uVar23 + iVar17);
    uVar12 = (uint)*pbVar16;
    if (iVar17 < iVar24) {
      uVar19 = (uint)*(byte *)(uVar23 + iVar17 + 1);
    }
    else {
      uVar19 = 0;
    }
    if (iVar17 < iVar18) {
      uVar8 = (uint)*(byte *)(uVar23 + iVar17 + 2);
    }
    else {
      uVar8 = 0;
    }
    if (iVar17 < (int)(uVar21 - 3)) {
      bVar1 = *(byte *)(uVar23 + iVar17 + 3);
      if (uVar12 < 0xf0) goto LAB_000167e4;
      if ((uVar8 & uVar19) >> 7 == 0) {
        if (iVar24 <= iVar17) break;
LAB_00016816:
        if (-1 < (int)(uVar19 << 0x18)) goto LAB_000167ec;
      }
      else {
        if ((bVar1 & 0x80) != 0) {
          iVar11 = iVar15 * 2;
          uVar19 = ((uVar12 & 7) << 0x12 | (uVar19 & 0x3f) << 0xc) + (uVar8 & 0x3f) * 0x40 +
                   (bVar1 & 0x3f);
          iVar17 = iVar17 + 4;
          uVar12 = (uVar19 & 0x3ff) - 0x2400;
          uVar19 = (uVar19 - 0x10000 >> 10) - 0x2800;
          *(ushort *)((int)__ptr + iVar15 * 2) =
               (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
          iVar15 = iVar15 + 2;
          *(ushort *)((int)__ptr + iVar11 + 2) =
               (ushort)((uVar12 & 0xff) << 8) | (ushort)(uVar12 >> 8) & 0xff;
          goto LAB_00016376;
        }
        if (iVar17 < iVar18) goto LAB_00016354;
        if (iVar24 <= iVar17) goto LAB_000167ec;
      }
      iVar17 = iVar17 + 2;
      uVar12 = (uVar19 & 0x3f) + (uVar12 & 0x1f) * 0x40;
      *(ushort *)((int)__ptr + iVar15 * 2) = (ushort)((uVar12 & 0xff) << 8) | (ushort)(uVar12 >> 8);
      iVar15 = iVar15 + 1;
    }
    else {
      if (uVar12 < 0xf0) {
LAB_000167e4:
        if (0xdf < uVar12) goto LAB_00016802;
        if (0xbf < uVar12) goto LAB_00016812;
      }
      else {
LAB_00016802:
        if ((iVar17 < iVar18) && ((uVar8 & uVar19) >> 7 != 0)) {
LAB_00016354:
          iVar17 = iVar17 + 3;
          uVar12 = (uVar8 & 0x3f) + (uVar19 << 6 & 0xff) + uVar12 * 0x1000 + (uVar19 << 6 & 0xf00);
          *(ushort *)((int)__ptr + iVar15 * 2) =
               (ushort)((uVar12 & 0xff) << 8) | (ushort)(uVar12 >> 8) & 0xff;
          iVar15 = iVar15 + 1;
          goto LAB_00016376;
        }
LAB_00016812:
        if (iVar17 < iVar24) goto LAB_00016816;
      }
LAB_000167ec:
      if ((int)(uVar12 << 0x18) < 0) break;
      iVar17 = iVar17 + 1;
      *(ushort *)((int)__ptr + iVar15 * 2) = (ushort)*pbVar16 << 8;
      iVar15 = iVar15 + 1;
    }
LAB_00016376:
  } while (iVar17 < (int)uVar21);
  uVar5 = 0;
  *(undefined2 *)((int)__ptr + iVar15 * 2) = 0;
LAB_0001638a:
  FUN_00015324(piVar7,0x60,__ptr,uVar5,iVar15,iVar15 >> 0x1f);
  free(__ptr);
switchD_000162a0_default:
  uVar22 = uVar22 + 1;
  local_9c = local_9c + 2;
  if (uVar14 == uVar22) goto code_r0x0001648c;
  goto LAB_0001627e;
code_r0x0001648c:
  FUN_000120d4(iVar3);
  FUN_00011f34(uVar4);
  uVar22 = piVar7[1];
  if (0xff < uVar22) {
    if (0xffff < uVar22) goto LAB_00016966;
    local_9c = (uint *)0x2;
    goto LAB_0001695e;
  }
  iVar3 = 7;
  local_9c = (uint *)0x1;
  goto LAB_000164ae;
}

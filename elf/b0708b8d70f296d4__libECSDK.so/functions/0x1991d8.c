// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00196ee0、FUN_001a1ef0、FUN_001a9238、FUN_00197ec8、FUN_00198f5c，使用字符串 "Resolving timed out after %lld milliseconds"，并访问全局量 LAB_00199214，按多分支选择处理路径。
// 名称：FUN_001991d8
// 地址：0x1991d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 FUN_001991d8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  int *piVar10;
  code *pcVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined **local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 *local_5c;
  int local_58;
  int iStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  char local_36;
  char local_35;
  char local_34;
  char local_33;
  byte local_32;
  byte local_31;
  int local_30;
  uint local_2c [2];

  local_34 = '\0';
  local_33 = '\0';
  local_32 = 0;
  local_74 = &__DT_PLTGOT;
  if ((param_4 == 0) || (*(int *)(param_4 + 0xf30) != -0x3f212453)) {
    uVar3 = 2;
  }
  else {
    iVar17 = 0;
    local_40 = param_2;
    uStack_3c = param_3;
LAB_00199214:
    do {
      piVar10 = *(int **)(param_4 + 8);
      if (piVar10 != (int *)0x0) {
        cVar1 = *(char *)(param_1 + 0x79);
        *(undefined1 *)(param_1 + 0x79) = 0;
        if (cVar1 != '\0') goto LAB_00199288;
LAB_00199224:
        uVar7 = *(uint *)(param_4 + 0x24);
        if (uVar7 - 3 < 0xc) {
          *piVar10 = param_4;
        }
        if (0xc < uVar7 - 2) goto LAB_0019923a;
        FUN_00196ee0(param_4,&local_40,uVar7 < 9);
        if (-1 < extraout_r1) goto LAB_00199296;
        if (*(int *)(param_4 + 0x24) == 3) {
          uVar20 = FUN_001a1ef0(local_40,uStack_3c,*(undefined4 *)(param_4 + 0xb18),
                                *(undefined4 *)(param_4 + 0xb1c));
          FUN_001a9238(param_4,"Resolving timed out after %lld milliseconds",(int)uVar20,
                       (int)((ulonglong)uVar20 >> 0x20));
        }
        else if (*(int *)(param_4 + 0x24) == 4) {
          uVar20 = FUN_001a1ef0(local_40,uStack_3c,*(undefined4 *)(param_4 + 0xb18),
                                *(undefined4 *)(param_4 + 0xb1c));
          FUN_001a9238(param_4,"Connection timed out after %lld milliseconds",(int)uVar20,
                       (int)((ulonglong)uVar20 >> 0x20));
        }
        else if (*(int *)(param_4 + 0x8c) == -1 && *(int *)(param_4 + 0x88) == -1) {
          uVar20 = FUN_001a1ef0(local_40,uStack_3c,*(undefined4 *)(param_4 + 0xb18),
                                *(undefined4 *)(param_4 + 0xb1c));
          FUN_001a9238(param_4,
                       "Operation timed out after %lld milliseconds with %lld bytes received",
                       (int)uVar20,(int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(param_4 + 0x98),
                       *(undefined4 *)(param_4 + 0x9c));
        }
        else {
          uVar20 = FUN_001a1ef0(local_40,uStack_3c,*(undefined4 *)(param_4 + 0xb18),
                                *(undefined4 *)(param_4 + 0xb1c));
          local_88 = *(undefined4 *)(param_4 + 0x88);
          uStack_84 = *(undefined4 *)(param_4 + 0x8c);
          FUN_001a9238(param_4,
                       "Operation timed out after %lld milliseconds with %lld out of %lld bytes received"
                       ,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(param_4 + 0x98)
                       ,*(undefined4 *)(param_4 + 0x9c));
        }
        bVar18 = 8 < *(uint *)(param_4 + 0x24);
        if (bVar18) {
          FUN_00197ec8(*(undefined4 *)(param_4 + 8),2);
        }
        uVar12 = (uint)bVar18;
        iVar17 = 0x1c;
        FUN_00198f5c(param_4,0x1c,1);
        uVar7 = *(uint *)(param_4 + 0x24);
        if (0xe < uVar7) goto LAB_0019932a;
        goto LAB_001998cc;
      }
      uVar7 = *(uint *)(param_4 + 0x24);
      if (uVar7 - 3 < 0xb) {
        FUN_001a9238(param_4,"In state %d with no conn, bail out!\n");
        return 4;
      }
      cVar1 = *(char *)(param_1 + 0x79);
      *(undefined1 *)(param_1 + 0x79) = 0;
      if (cVar1 != '\0') {
LAB_00199288:
        FUN_00198f14(param_1);
        piVar10 = *(int **)(param_4 + 8);
        if (piVar10 != (int *)0x0) goto LAB_00199224;
LAB_00199296:
        uVar7 = *(uint *)(param_4 + 0x24);
      }
LAB_0019923a:
      switch(uVar7) {
      case 0:
        iVar17 = FUN_001ae9d4(param_4);
        if (iVar17 != 0) {
LAB_0019991a:
          uVar7 = *(uint *)(param_4 + 0x24);
          uVar12 = 0;
          goto joined_r0x001998c8;
        }
        if (*(int *)(param_4 + 0x24) != 2) {
          FUN_00198378(param_4,2);
        }
        FUN_001a2f08(param_4,1);
        uVar7 = *(uint *)(param_4 + 0x24);
joined_r0x00199592:
        if (uVar7 < 0xf) goto LAB_001993cc;
        iVar17 = 0;
        goto joined_r0x001998f2;
      case 1:
      case 0xf:
        uVar12 = 0;
        iVar14 = 0;
        goto LAB_00199334;
      case 2:
        FUN_001a2f08(param_4,2);
        iVar17 = *(int *)(param_4 + 0x610);
        if (iVar17 != 0) {
          FUN_00198c54(param_4,9,iVar17,iVar17 >> 0x1f,9);
        }
        iVar17 = *(int *)(param_4 + 0x614);
        if (iVar17 != 0) {
          FUN_00198c54(param_4,2,iVar17,iVar17 >> 0x1f,2);
        }
        iVar17 = FUN_001aa8b8(param_4,&local_35,&local_34);
        if (iVar17 == 0x59) {
          if (*(int *)(param_4 + 0x24) != 1) {
            FUN_00198378(param_4,1);
          }
          FUN_001af54c(param_1 + 0x24,*(undefined4 *)(param_1 + 0x28),param_4,param_4 + 0xc);
          uVar7 = *(uint *)(param_4 + 0x24);
          if (0xe < uVar7) goto LAB_001999d2;
LAB_001998a8:
          piVar10 = *(int **)(param_4 + 8);
          iVar14 = 0;
        }
        else {
          if ((int)((uint)*(byte *)(param_4 + 0xe65) << 0x1a) < 0) {
            FUN_001a9198(param_4,"Transfer was pending, now try another\n");
            FUN_00198f14(*(undefined4 *)(param_4 + 0x78));
          }
          if (iVar17 != 0) goto LAB_0019991a;
          if (local_35 != '\0') {
            uVar7 = *(uint *)(param_4 + 0x24);
            if (uVar7 != 3) {
              FUN_00198378(param_4,3);
              uVar7 = *(uint *)(param_4 + 0x24);
              if (0xe < uVar7) goto LAB_0019932a;
            }
            piVar10 = *(int **)(param_4 + 8);
            iVar14 = 0;
            break;
          }
          if (local_34 == '\0') {
            iVar17 = FUN_0019c104(*(undefined4 *)(param_4 + 8));
            uVar7 = *(uint *)(param_4 + 0x24);
            if (iVar17 == 0) {
              if (uVar7 != 4) {
                uVar6 = 4;
                goto LAB_00199586;
              }
            }
            else if (uVar7 != 5) {
LAB_0019a0a4:
              uVar6 = 5;
              goto LAB_00199586;
            }
          }
          else {
            uVar7 = *(uint *)(param_4 + 0x24);
            if (uVar7 != 8) goto LAB_00199584;
          }
LAB_001993cc:
          piVar10 = *(int **)(param_4 + 8);
          iVar14 = -1;
        }
        break;
      case 3:
        iVar17 = *(int *)(param_4 + 8);
        local_2c[0] = 0;
        if ((int)((uint)*(byte *)(iVar17 + 0x254) << 0x19) < 0) {
          uVar6 = *(undefined4 *)(iVar17 + 0xe4);
        }
        else if ((int)((uint)*(byte *)(iVar17 + 0x254) << 0x1c) < 0) {
          uVar6 = *(undefined4 *)(iVar17 + 0xb4);
        }
        else {
          uVar6 = *(undefined4 *)(iVar17 + 0x9c);
        }
        local_2c[0] = FUN_001a24b0(iVar17,uVar6,*(undefined4 *)(iVar17 + 0xfc));
        if (local_2c[0] == 0) {
LAB_00199b26:
          iVar17 = FUN_001a2a5c(*(undefined4 *)(param_4 + 8),local_2c);
          FUN_00198054(param_1,param_4);
          if (local_2c[0] == 0) {
            uVar7 = *(uint *)(param_4 + 0x24);
            if (iVar17 == 0) {
              iVar14 = 0;
              goto LAB_00199770;
            }
          }
          else {
LAB_00199736:
            iVar17 = FUN_001a2bf8(*(undefined4 *)(param_4 + 8),&local_34);
            if (iVar17 == 0) {
              if (local_34 == '\0') {
                iVar17 = FUN_0019c104(*(undefined4 *)(param_4 + 8));
                uVar7 = *(uint *)(param_4 + 0x24);
                if (iVar17 == 0) {
                  if (uVar7 != 4) {
                    uVar6 = 4;
                    goto LAB_00199760;
                  }
                }
                else if (uVar7 != 5) {
                  uVar6 = 5;
LAB_00199760:
                  iVar14 = -1;
                  FUN_00198378(param_4,uVar6);
                  uVar7 = *(uint *)(param_4 + 0x24);
                  goto LAB_00199770;
                }
              }
              else {
                uVar7 = *(uint *)(param_4 + 0x24);
                if (uVar7 != 8) {
                  uVar6 = 8;
                  goto LAB_00199760;
                }
              }
              iVar14 = -1;
              goto LAB_00199384;
            }
            *(undefined4 *)(param_4 + 8) = 0;
            uVar7 = *(uint *)(param_4 + 0x24);
          }
          goto LAB_001995c8;
        }
        *(uint *)(iVar17 + 0x2d8) = local_2c[0];
        *(byte *)(iVar17 + 0x2e4) = *(byte *)(iVar17 + 0x2e4) | 1;
        FUN_001a9198(param_4,"Hostname \'%s\' was found in DNS cache\n",uVar6);
        if (local_2c[0] == 0) goto LAB_00199b26;
        FUN_00198054(param_1,param_4);
        if (local_2c[0] != 0) goto LAB_00199736;
        uVar7 = *(uint *)(param_4 + 0x24);
        iVar14 = 0;
LAB_00199770:
        if (uVar7 < 0xf) goto LAB_00199384;
LAB_00199490:
        iVar17 = 0;
        goto LAB_00199338;
      case 4:
        iVar17 = FUN_00197a48(*(undefined4 *)(param_4 + 8),0,&local_36);
        if (local_36 == '\0') {
          if (iVar17 != 0) goto LAB_001998b0;
          uVar7 = *(uint *)(param_4 + 0x24);
          iVar14 = 0;
          goto LAB_0019948a;
        }
        if (iVar17 != 0) {
LAB_001998b0:
          uVar12 = 1;
          FUN_001aeb60(param_4);
          FUN_00198f5c(param_4,iVar17,1);
          uVar7 = *(uint *)(param_4 + 0x24);
          goto joined_r0x001998c8;
        }
        if ((*(int *)(*(int *)(param_4 + 8) + 0xf0) == 2) &&
           (*(char *)(*(int *)(param_4 + 8) + 0x250) == '\0')) {
LAB_0019988c:
          uVar7 = *(uint *)(param_4 + 0x24);
          if (uVar7 != 5) {
            FUN_00198378(param_4,5);
            uVar7 = *(uint *)(param_4 + 0x24);
            goto joined_r0x0019a036;
          }
          goto LAB_001998a8;
        }
        iVar14 = FUN_0019c104();
        if (iVar14 != 0) goto LAB_0019988c;
        if (*(char *)(*(int *)(param_4 + 8) + 0x255) < '\0') {
          if (*(int *)(param_4 + 0x24) != 5) goto LAB_0019a0a4;
        }
        else if (*(int *)(param_4 + 0x24) != 6) goto LAB_00199d84;
LAB_00199e78:
        iVar14 = -1;
        goto LAB_00199390;
      case 5:
        iVar17 = FUN_001a643c(*(undefined4 *)(param_4 + 8),&local_34);
        iVar14 = *(int *)(param_4 + 8);
        if ((int)((uint)*(byte *)(iVar14 + 0x256) << 0x1a) < 0) {
          FUN_00198f5c(param_4,0);
          uVar7 = *(uint *)(param_4 + 0x24);
          if (uVar7 != 2) {
            uVar6 = 2;
            goto LAB_00199586;
          }
          goto LAB_001993cc;
        }
        if (iVar17 == 0) {
          if ((*(int *)(iVar14 + 0xf0) == 2) && (*(char *)(iVar14 + 0x250) == '\0')) {
            uVar7 = *(uint *)(param_4 + 0x24);
            iVar14 = 0;
            if (uVar7 < 0xf) goto LAB_00199390;
          }
          else {
            iVar14 = FUN_0019c0e8();
            uVar7 = *(uint *)(param_4 + 0x24);
            if (iVar14 != 0) {
              if (uVar7 != 6) {
LAB_00199d84:
                uVar6 = 6;
                goto LAB_00199586;
              }
              goto LAB_001993cc;
            }
            if (uVar7 < 0xf) {
              piVar10 = *(int **)(param_4 + 8);
              iVar14 = 0;
              break;
            }
          }
          goto LAB_0019932a;
        }
        uVar7 = *(uint *)(param_4 + 0x24);
LAB_001995c8:
        uVar12 = 1;
joined_r0x001998c8:
        if (uVar7 < 0xf) goto LAB_001998cc;
        if (uVar7 != 0xf) goto LAB_00199342;
LAB_001995d6:
        iVar14 = 0;
        goto LAB_0019942e;
      case 6:
        iVar14 = *(int *)(param_4 + 8);
        local_34 = '\0';
        if (*(char *)(iVar14 + 0x252) != '\0') {
          if ((*(byte *)(iVar14 + 0x255) & 0x20) == 0) goto LAB_00199516;
          if (*(int *)(*(int *)(iVar14 + 0x270) + 0x18) != 0) goto LAB_001999de;
          local_34 = '\x01';
LAB_00199584:
          uVar6 = 8;
LAB_00199586:
          FUN_00198378(param_4,uVar6);
          uVar7 = *(uint *)(param_4 + 0x24);
          goto joined_r0x00199592;
        }
        if ((*(byte *)(iVar14 + 0x255) & 0x20) != 0) {
LAB_001999de:
          uVar6 = 7;
          goto LAB_001999c0;
        }
LAB_00199516:
        iVar17 = FUN_0019ccf8(iVar14,0);
        if (iVar17 != 0) goto LAB_001998b0;
        if ((*(int *)(iVar14 + 0xf0) != 2) || (*(char *)(iVar14 + 0x250) != '\0')) {
          if ((*(ushort *)(iVar14 + 0x254) & 0x8040) == 0x8040) {
            iVar17 = FUN_0019c104(iVar14);
            if (iVar17 != 0) goto LAB_00199574;
          }
          pcVar11 = *(code **)(*(int *)(iVar14 + 0x270) + 0x14);
          if (pcVar11 != (code *)0x0) {
            iVar17 = (*pcVar11)(iVar14,&local_34);
            if (iVar17 != 0) goto LAB_001998b0;
            *(byte *)(iVar14 + 0x255) = *(byte *)(iVar14 + 0x255) | 0x20;
            goto LAB_00199574;
          }
          local_34 = '\x01';
          *(byte *)(iVar14 + 0x255) = *(byte *)(iVar14 + 0x255) | 0x20;
          uVar7 = *(uint *)(param_4 + 0x24);
LAB_0019957e:
          if (uVar7 == 8) goto LAB_001993cc;
          goto LAB_00199584;
        }
LAB_00199574:
        uVar7 = *(uint *)(param_4 + 0x24);
        if (local_34 != '\0') goto LAB_0019957e;
        iVar14 = 0;
        if (uVar7 != 7) goto LAB_001999de;
        goto LAB_00199384;
      case 7:
        iVar17 = *(int *)(param_4 + 8);
        if ((iVar17 == 0) ||
           (pcVar11 = *(code **)(*(int *)(iVar17 + 0x270) + 0x18), pcVar11 == (code *)0x0)) {
          local_34 = '\x01';
        }
        else {
          local_34 = '\0';
          iVar17 = (*pcVar11)(iVar17,&local_34);
          if (iVar17 != 0) goto LAB_001998b0;
          uVar7 = *(uint *)(param_4 + 0x24);
          iVar14 = 0;
          if (local_34 == '\0') goto LAB_0019948a;
          if (uVar7 == 8) goto LAB_001993cc;
        }
        uVar12 = 8;
LAB_00199b5c:
        iVar14 = -1;
        FUN_00198378(param_4,uVar12);
        uVar7 = *(uint *)(param_4 + 0x24);
LAB_0019948a:
        if (0xe < uVar7) goto LAB_00199490;
        piVar10 = *(int **)(param_4 + 8);
        break;
      case 8:
        piVar10 = *(int **)(param_4 + 8);
        uVar12 = *(byte *)(param_4 + 0xa70) & 1;
        if ((*(byte *)(param_4 + 0xa70) & 1) != 0) {
          FUN_00197ec8(piVar10,0);
          uVar7 = *(uint *)(param_4 + 0x24);
joined_r0x0019a1e0:
          if (uVar7 != 0xe) {
            uVar6 = 0xe;
            goto LAB_00199586;
          }
          goto LAB_001993cc;
        }
        if (*(code **)(piVar10[0x9c] + 8) == (code *)0x0) {
          if (local_33 != '\0') {
            if (-1 < (int)((uint)*(byte *)((int)piVar10 + 0x255) << 0x1b)) {
LAB_00199e14:
              uVar6 = 0xb;
              goto LAB_00199586;
            }
LAB_00199f84:
            uVar6 = 10;
            goto LAB_001999c0;
          }
        }
        else {
          iVar17 = (**(code **)(piVar10[0x9c] + 8))(piVar10,&local_33);
          if (iVar17 != 0) {
            if ((iVar17 == 0x37) &&
               ((int)((uint)*(byte *)(*(int *)(param_4 + 8) + 0x254) << 0x1e) < 0)) {
              local_2c[0] = uVar12;
              iVar14 = FUN_001aedb0(*(int *)(param_4 + 8),local_2c);
              if (iVar14 != 0) {
                uVar12 = 1;
                iVar17 = iVar14;
              }
              FUN_001aeb60(param_4);
              iVar4 = FUN_00198f5c(param_4,iVar17,0);
              if (local_2c[0] == 0) {
                uVar12 = 1;
                iVar14 = 0;
              }
              else {
                iVar14 = 0;
                iVar17 = iVar4;
                if (iVar4 == 0 || iVar4 == 0x37) {
                  iVar14 = 0;
                  iVar17 = FUN_001aeb64(param_4,local_2c[0],2);
                  if (iVar17 == 0) {
                    if (*(int *)(param_4 + 0x24) == 2) {
                      iVar14 = -1;
                    }
                    else {
                      FUN_00198378(param_4,2);
                      iVar14 = -1;
                    }
                  }
                }
              }
              (**(code **)local_74[0x12a6])(local_2c[0]);
              uVar7 = *(uint *)(param_4 + 0x24);
            }
            else {
              FUN_001aeb60(param_4);
              if (*(int *)(param_4 + 8) == 0) {
                uVar7 = *(uint *)(param_4 + 0x24);
                uVar12 = 1;
                iVar14 = 0;
              }
              else {
                uVar12 = 1;
                FUN_00198f5c(param_4,iVar17,0);
                uVar7 = *(uint *)(param_4 + 0x24);
                iVar14 = 0;
              }
            }
            goto LAB_00199334;
          }
          if (local_33 != '\0') {
            iVar17 = *piVar10;
            *(byte *)(iVar17 + 0x564) = *(byte *)(iVar17 + 0x564) & 0xdf;
            FUN_001a2f08(iVar17,6);
            if (local_33 != '\0') {
              if (-1 < (int)((uint)*(byte *)(*(int *)(param_4 + 8) + 0x255) << 0x1b)) {
                if (*(int *)(param_4 + 0x24) == 0xb) goto LAB_00199e78;
                goto LAB_00199e14;
              }
              if (*(int *)(param_4 + 0x24) == 10) {
                iVar14 = 0;
                goto LAB_00199390;
              }
              goto LAB_00199f84;
            }
          }
          uVar7 = *(uint *)(param_4 + 0x24);
          if (uVar7 == 9) goto LAB_001998a8;
        }
        uVar6 = 9;
LAB_001999c0:
        FUN_00198378(param_4,uVar6);
        uVar7 = *(uint *)(param_4 + 0x24);
        if (uVar7 < 0xf) goto LAB_001998a8;
LAB_001999d2:
        iVar17 = 0;
LAB_0019932a:
        if (uVar7 == 0xf) goto LAB_001995d6;
        goto LAB_00199342;
      case 9:
        piVar10 = *(int **)(param_4 + 8);
        if ((piVar10 == (int *)0x0) || (*(code **)(piVar10[0x9c] + 0x1c) == (code *)0x0)) {
          local_33 = '\x01';
          if ((int)((uint)*(byte *)((int)piVar10 + 0x255) << 0x1b) < 0) {
            uVar12 = 10;
            goto LAB_00199b5c;
          }
LAB_00199b7e:
          uVar12 = 0xb;
        }
        else {
          local_33 = '\0';
          iVar17 = (**(code **)(piVar10[0x9c] + 0x1c))(piVar10,&local_33);
          if (iVar17 != 0) {
LAB_00199936:
            uVar12 = 1;
            FUN_001aeb60(param_4);
            FUN_00198f5c(param_4,iVar17,0);
LAB_00199948:
            uVar7 = *(uint *)(param_4 + 0x24);
            goto joined_r0x001998c8;
          }
          uVar7 = *(uint *)(param_4 + 0x24);
          iVar14 = 0;
          if (local_33 == '\0') goto LAB_0019948a;
          piVar10 = *(int **)(param_4 + 8);
          if (-1 < (int)((uint)*(byte *)((int)piVar10 + 0x255) << 0x1b)) goto LAB_00199b7e;
          uVar12 = 10;
        }
        if (uVar12 != uVar7) goto LAB_00199b5c;
        iVar14 = -1;
        break;
      case 10:
        piVar10 = *(int **)(param_4 + 8);
        local_30 = 0;
        if (*(code **)(piVar10[0x9c] + 0x10) != (code *)0x0) {
          iVar17 = (**(code **)(piVar10[0x9c] + 0x10))(piVar10,&local_30);
          if (iVar17 != 0) goto LAB_00199936;
          if (local_30 == 1) {
            iVar14 = *piVar10;
            *(byte *)(iVar14 + 0x564) = *(byte *)(iVar14 + 0x564) & 0xdf;
            FUN_001a2f08(iVar14,6);
            uVar7 = *(uint *)(param_4 + 0x24);
            if (local_30 != 0) {
              if (local_30 == 1) {
                if (uVar7 != 0xb) goto LAB_00199e14;
                goto LAB_001993cc;
              }
              goto LAB_00199d42;
            }
          }
          else {
            uVar7 = *(uint *)(param_4 + 0x24);
            if (local_30 != 0) {
LAB_00199d42:
              if (uVar7 == 9) goto LAB_001993cc;
              uVar6 = 9;
              goto LAB_00199586;
            }
          }
          if (0xe < uVar7) goto LAB_0019932a;
          piVar10 = *(int **)(param_4 + 8);
        }
        iVar14 = 0;
        break;
      case 0xb:
        iVar14 = *(int *)(param_4 + 8);
        if (-1 < (int)((uint)*(byte *)(iVar14 + 599) << 0x1f)) {
          if ((*(int *)(iVar14 + 0x288) == -1) && (*(int *)(iVar14 + 0x28c) == -1)) {
LAB_00199dd8:
            uVar6 = 0xe;
          }
          else {
LAB_00199800:
            uVar6 = 0xc;
          }
LAB_00199802:
          uVar12 = 0;
          FUN_00198378(param_4,uVar6);
          uVar7 = *(uint *)(param_4 + 0x24);
          iVar14 = -1;
          goto LAB_00199334;
        }
        FUN_00198f14(param_1);
        if (*(int *)(*(int *)(param_4 + 8) + 0x288) == -1) {
          iVar14 = *(int *)(param_4 + 0x24);
          if (*(int *)(*(int *)(param_4 + 8) + 0x28c) != -1) goto LAB_00199ce4;
          if (iVar14 != 0xe) goto LAB_00199dd8;
          uVar12 = 0;
          iVar14 = -1;
          uVar7 = 0xe;
        }
        else {
          iVar14 = *(int *)(param_4 + 0x24);
LAB_00199ce4:
          if (iVar14 != 0xc) goto LAB_00199800;
          uVar12 = 0;
          iVar14 = -1;
          uVar7 = 0xc;
        }
        goto LAB_0019937c;
      case 0xc:
        local_2c[0] = 0;
        local_31 = 0;
        if (*(int *)(param_4 + 0x644) < (int)(uint)(*(int *)(param_4 + 0x640) == 0)) {
          local_58 = *(int *)(param_4 + 0x648);
          iStack_54 = *(int *)(param_4 + 0x64c);
          if ((int)(uint)(local_58 == 0) <= iStack_54) {
            local_68 = 0;
            local_5c = &local_80;
            local_60 = &local_88;
            goto LAB_00199ae0;
          }
LAB_00199644:
          iVar17 = FUN_001add38(*(undefined4 *)(param_4 + 8),param_4,&local_32,&local_31);
          bVar9 = local_32;
          if (iVar17 == 0x38) {
            bVar9 = local_32 | 1;
          }
          if (bVar9 != 0) {
            iVar14 = FUN_001aedb0(*(undefined4 *)(param_4 + 8),local_2c);
            if (iVar14 != 0) {
              if (iVar17 == 0) {
                iVar17 = iVar14;
              }
              goto LAB_00199d92;
            }
            if (local_2c[0] == 0) goto LAB_00199c82;
            local_32 = 1;
            uVar6 = 2;
            FUN_001aeb60(param_4);
            puVar16 = (undefined4 *)local_74[0x12a6];
LAB_00199698:
            iVar14 = 0;
            FUN_00198f5c(param_4,0);
            iVar17 = FUN_001aeb64(param_4,local_2c[0],uVar6);
            if (iVar17 == 0) {
              if (*(int *)(param_4 + 0x24) == 2) {
                iVar14 = -1;
              }
              else {
                iVar14 = -1;
                FUN_00198378(param_4,2);
              }
            }
            uVar12 = 0;
            (*(code *)*puVar16)(local_2c[0]);
            goto LAB_00199ac8;
          }
LAB_00199c82:
          if (iVar17 != 0) {
LAB_00199d92:
            if (((uint)(iVar17 != 0x5c) &
                (*(uint *)(*(int *)(*(int *)(param_4 + 8) + 0x270) + 0x44) ^ 2) >> 1) != 0) {
              FUN_00197ec8(*(int *)(param_4 + 8),2);
            }
            uVar12 = 0;
            FUN_001aeb60(param_4);
            iVar14 = 0;
            FUN_00198f5c(param_4,iVar17,1);
            goto LAB_00199ac8;
          }
          uVar12 = (uint)local_32;
          if (uVar12 != 0) {
            FUN_001aeb60(param_4);
            if (*(int *)(param_4 + 0x11c) == 0) {
              if (*(int *)(param_4 + 0x118) != 0) {
                puVar16 = (undefined4 *)local_74[0x12a6];
                (*(code *)*puVar16)(local_2c[0]);
                local_2c[0] = *(uint *)(param_4 + 0x118);
                *(undefined4 *)(param_4 + 0x118) = 0;
                iVar17 = FUN_001aeb64(param_4,local_2c[0],1);
                (*(code *)*puVar16)(local_2c[0]);
                if (iVar17 != 0) {
                  iVar17 = FUN_00198f5c(param_4,iVar17,1);
                  iVar14 = 0;
                  if (iVar17 != 0) goto LAB_00199ac8;
                }
              }
              uVar7 = *(uint *)(param_4 + 0x24);
              goto joined_r0x0019a1e0;
            }
            uVar6 = 3;
            puVar16 = (undefined4 *)local_74[0x12a6];
            (*(code *)*puVar16)(local_2c[0]);
            local_2c[0] = *(uint *)(param_4 + 0x11c);
            *(undefined4 *)(param_4 + 0x11c) = 0;
            goto LAB_00199698;
          }
          uVar7 = *(uint *)(param_4 + 0x24);
          iVar14 = -(uint)local_31;
          if (uVar7 < 0xf) goto LAB_00199384;
          goto LAB_00199338;
        }
        local_5c = &local_80;
        local_68._0_4_ = *(undefined4 *)(param_4 + 0xb38);
        local_68._4_4_ = *(undefined4 *)(param_4 + 0xb3c);
        local_58 = *(undefined4 *)(param_4 + 0xab0);
        iStack_54 = *(undefined4 *)(param_4 + 0xab4);
        local_60 = &local_88;
        local_80 = local_40;
        uStack_7c = uStack_3c;
        local_88 = *(undefined4 *)(param_4 + 0xb30);
        uStack_84 = *(undefined4 *)(param_4 + 0xb34);
        local_68 = FUN_001a2ff0(local_58,iStack_54,(uint)local_68,local_68._4_4_,
                                *(int *)(param_4 + 0x640),*(int *)(param_4 + 0x644));
        local_58 = *(int *)(param_4 + 0x648);
        iStack_54 = *(int *)(param_4 + 0x64c);
        if (iStack_54 < (int)(uint)(local_58 == 0)) {
          uVar21 = 0;
        }
        else {
LAB_00199ae0:
          uVar6 = uStack_3c;
          puVar16 = local_5c;
          local_50 = *(undefined4 *)(param_4 + 0xb48);
          uStack_4c = *(undefined4 *)(param_4 + 0xb4c);
          uVar13 = *(undefined4 *)(param_4 + 0xaa8);
          uVar15 = *(undefined4 *)(param_4 + 0xaac);
          *local_5c = local_40;
          puVar16[1] = uVar6;
          uVar2 = uStack_4c;
          uVar6 = local_50;
          puVar16 = local_60;
          uVar5 = *(undefined4 *)(param_4 + 0xb44);
          *local_60 = *(undefined4 *)(param_4 + 0xb40);
          puVar16[1] = uVar5;
          uVar21 = FUN_001a2ff0(uVar13,uVar15,uVar6,uVar2,local_58,iStack_54);
        }
        iVar14 = (int)(uVar21 >> 0x20);
        uVar7 = (uint)uVar21;
        local_70 = uVar21 | local_68;
        if (local_70 == 0) goto LAB_00199644;
        FUN_001a30b4(param_4,local_40,uStack_3c);
        uVar21 = local_68;
        if (*(int *)(param_4 + 0x24) != 0xd) {
          FUN_00198378(param_4,0xd);
          uVar21 = local_68;
        }
        local_68._4_4_ = (int)(uVar21 >> 0x20);
        local_68._0_4_ = (uint)uVar21;
        bVar19 = SBORROW4(local_68._4_4_,iVar14) !=
                 SBORROW4(local_68._4_4_ - iVar14,(uint)((uint)local_68 < uVar7));
        bVar18 = (int)((local_68._4_4_ - iVar14) - (uint)((uint)local_68 < uVar7)) < 0;
        uVar8 = (uint)local_68;
        if (bVar18 != bVar19) {
          uVar8 = uVar7;
        }
        uVar12 = 0;
        iVar4 = local_68._4_4_;
        if (bVar18 != bVar19) {
          iVar4 = iVar14;
        }
        iVar14 = 0;
        local_68 = uVar21;
        FUN_00198c54(param_4,10,uVar8,iVar4,10);
LAB_00199ac8:
        uVar7 = *(uint *)(param_4 + 0x24);
LAB_00199334:
        if (0xe < uVar7) goto LAB_00199338;
LAB_0019937c:
        if (iVar17 == 0) {
LAB_00199384:
          piVar10 = *(int **)(param_4 + 8);
          break;
        }
LAB_001998cc:
        FUN_00198f14(param_1);
        iVar14 = *(int *)(param_4 + 8);
        if (iVar14 == 0) {
LAB_00199926:
          iVar14 = *(int *)(param_4 + 0x24);
          if (iVar14 == 2) {
            FUN_001aeb60(param_4);
            goto LAB_001998da;
          }
        }
        else if (uVar12 == 0) {
LAB_001998da:
          iVar14 = *(int *)(param_4 + 0x24);
        }
        else {
          FUN_001af598(iVar14 + 0x2b8,param_4 + 0x18,0);
          *(undefined4 *)(param_4 + 8) = 0;
          FUN_001aa18c(param_4,iVar14,iVar17 == 0x1c);
          iVar14 = *(int *)(param_4 + 0x24);
        }
LAB_001998de:
        if (iVar14 != 0xf) {
          FUN_00198378(param_4,0xf);
          uVar7 = *(uint *)(param_4 + 0x24);
joined_r0x001998f2:
          if (uVar7 != 0xf) goto LAB_00199214;
        }
LAB_0019942a:
        iVar14 = -1;
        goto LAB_0019942e;
      case 0xd:
        iVar17 = FUN_001a3234(*(undefined4 *)(param_4 + 8));
        if (iVar17 == 0) {
          iVar17 = FUN_001aca40(param_4,local_40,uStack_3c);
          uVar12 = 0;
          if (iVar17 != 0) goto LAB_00199948;
          if (*(int *)(param_4 + 0x644) < (int)(uint)(*(int *)(param_4 + 0x640) == 0)) {
            local_58 = *(int *)(param_4 + 0x648);
            iStack_54 = *(int *)(param_4 + 0x64c);
            uVar21 = local_68;
            if ((int)(uint)(local_58 == 0) <= iStack_54) {
              local_68 = 0;
              local_5c = &local_80;
              local_60 = &local_88;
LAB_0019a04c:
              uVar6 = uStack_3c;
              puVar16 = local_5c;
              local_50 = *(undefined4 *)(param_4 + 0xb48);
              uStack_4c = *(undefined4 *)(param_4 + 0xb4c);
              uVar13 = *(undefined4 *)(param_4 + 0xaa8);
              uVar15 = *(undefined4 *)(param_4 + 0xaac);
              *local_5c = local_40;
              puVar16[1] = uVar6;
              uVar2 = uStack_4c;
              uVar6 = local_50;
              puVar16 = local_60;
              uVar5 = *(undefined4 *)(param_4 + 0xb44);
              *local_60 = *(undefined4 *)(param_4 + 0xb40);
              puVar16[1] = uVar5;
              uVar22 = FUN_001a2ff0(uVar13,uVar15,uVar6,uVar2,local_58,iStack_54);
              uVar21 = local_68;
              goto LAB_00199fee;
            }
LAB_00199c4a:
            local_68 = uVar21;
            if (*(int *)(param_4 + 0x24) != 0xc) {
              FUN_00198378(param_4,0xc);
            }
            FUN_001a30b4(param_4,local_40,uStack_3c);
            uVar7 = *(uint *)(param_4 + 0x24);
          }
          else {
            local_5c = &local_80;
            local_68._0_4_ = *(undefined4 *)(param_4 + 0xb38);
            local_68._4_4_ = *(undefined4 *)(param_4 + 0xb3c);
            local_58 = *(undefined4 *)(param_4 + 0xab0);
            iStack_54 = *(undefined4 *)(param_4 + 0xab4);
            local_60 = &local_88;
            local_80 = local_40;
            uStack_7c = uStack_3c;
            local_88 = *(undefined4 *)(param_4 + 0xb30);
            uStack_84 = *(undefined4 *)(param_4 + 0xb34);
            local_68 = FUN_001a2ff0(local_58,iStack_54,(uint)local_68,local_68._4_4_,
                                    *(int *)(param_4 + 0x640),*(int *)(param_4 + 0x644));
            local_58 = *(int *)(param_4 + 0x648);
            iStack_54 = *(int *)(param_4 + 0x64c);
            if ((int)(uint)(local_58 == 0) <= iStack_54) goto LAB_0019a04c;
            uVar22 = 0;
            uVar21 = local_68;
LAB_00199fee:
            iVar14 = (int)(uVar22 >> 0x20);
            local_68._4_4_ = (int)(uVar21 >> 0x20);
            local_68._0_4_ = (uint)uVar21;
            local_48 = uVar22 | uVar21;
            if (local_48 == 0) goto LAB_00199c4a;
            bVar18 = (uint)local_68 < (uint)uVar22;
            if ((int)((local_68._4_4_ - iVar14) - (uint)bVar18) < 0 ==
                (SBORROW4(local_68._4_4_,iVar14) != SBORROW4(local_68._4_4_ - iVar14,(uint)bVar18)))
            {
              uVar22 = CONCAT44(10,(uint)local_68);
              iVar14 = local_68._4_4_;
            }
            local_68 = uVar21;
            FUN_00198c54(param_4,(int)(uVar22 >> 0x20),(int)uVar22,iVar14,10);
            uVar7 = *(uint *)(param_4 + 0x24);
          }
joined_r0x0019a036:
          if (uVar7 < 0xf) goto LAB_001998a8;
          goto LAB_0019932a;
        }
        uVar7 = *(uint *)(param_4 + 0x24);
        if (0xe < uVar7) {
          iVar17 = 0x2a;
          goto LAB_0019932a;
        }
        FUN_00198f14(param_1);
        if (*(int *)(param_4 + 8) == 0) {
          iVar17 = 0x2a;
          goto LAB_00199926;
        }
        iVar14 = *(int *)(param_4 + 0x24);
        iVar17 = 0x2a;
        goto LAB_001998de;
      case 0xe:
        if (*(int *)(param_4 + 8) == 0) {
LAB_001999f2:
          uVar6 = 0xf;
          goto LAB_00199802;
        }
        if ((int)((uint)*(byte *)(*(int *)(param_4 + 8) + 599) << 0x1f) < 0) {
          FUN_00198f14(param_1);
        }
        iVar14 = FUN_00198f5c(param_4,iVar17,0);
        if (iVar17 == 0) {
          iVar17 = iVar14;
        }
        if (*(int *)(param_4 + 8) != 0) {
          FUN_001af598(*(int *)(param_4 + 8) + 0x2b8,param_4 + 0x18,0);
          *(undefined4 *)(param_4 + 8) = 0;
        }
        if (*(int *)(param_4 + 0x24) != 0xf) goto LAB_001999f2;
        goto LAB_0019942a;
      case 0x10:
        *(int *)(param_4 + 0x28) = iVar17;
        return 0;
      default:
        return 4;
      }
      iVar17 = 0;
      if (piVar10 == (int *)0x0) {
LAB_00199338:
        if (uVar7 == 0xf) goto LAB_0019942e;
LAB_0019933c:
        if (iVar14 == -1) goto LAB_00199214;
      }
      else {
LAB_00199390:
        iVar17 = FUN_001a3234();
        if (iVar17 == 0) {
          uVar7 = *(uint *)(param_4 + 0x24);
          iVar17 = 0;
          goto LAB_00199338;
        }
        FUN_00197ec8(*(undefined4 *)(param_4 + 8),2);
        if (*(uint *)(param_4 + 0x24) < 0xe) {
          uVar6 = 0xe;
LAB_001999f8:
          FUN_00198378(param_4,uVar6);
          if (*(int *)(param_4 + 0x24) != 0xf) {
            iVar17 = 0x2a;
            goto LAB_00199214;
          }
        }
        else if (*(uint *)(param_4 + 0x24) != 0xf) {
          uVar6 = 0xf;
          goto LAB_001999f8;
        }
        iVar17 = 0x2a;
        iVar14 = -1;
LAB_0019942e:
        if (*(code **)(param_4 + 0xa58) != (code *)0x0) {
          (**(code **)(param_4 + 0xa58))(param_4,iVar17);
          if (*(int *)(param_4 + 0x24) != 0x10) {
            FUN_00198378(param_4,0x10);
          }
          goto LAB_0019933c;
        }
        *(undefined4 *)(param_4 + 0x38) = 1;
        *(int *)(param_4 + 0x3c) = param_4;
        *(int *)(param_4 + 0x40) = iVar17;
        FUN_001af54c(param_1 + 0x14,*(undefined4 *)(param_1 + 0x18),param_4 + 0x2c);
        if (*(int *)(param_4 + 0x24) != 0x10) {
          FUN_00198378(param_4,0x10);
        }
      }
LAB_00199342:
    } while (*(char *)(param_1 + 0x79) != '\0');
    *(int *)(param_4 + 0x28) = iVar17;
    uVar3 = 0;
  }
  return uVar3;
}

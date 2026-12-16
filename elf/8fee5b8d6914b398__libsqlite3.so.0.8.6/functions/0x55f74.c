// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00055a4c、FUN_00055a1c、FUN_00026f38、FUN_000559b8、FUN_0001d1b0，使用字符串 "FOREIGN KEY constraint failed"，并访问全局量 LAB_00056168，根据条件分支处理。
// 名称：FUN_00055f74
// 地址：0x55f74
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00055f74(int *param_1)

{
  size_t sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  char cVar15;
  undefined4 *puVar16;
  uint uVar17;
  char *pcVar18;
  int iVar19;
  bool bVar20;
  undefined8 local_50;
  int *local_34;
  int local_30;
  uint local_2c [2];

  piVar10 = (int *)*param_1;
  if (*(char *)((int)piVar10 + 0x45) != '\0') {
    param_1[10] = 7;
  }
  iVar11 = param_1[0x2e];
  if (param_1[0x2e] != 0) {
    do {
      iVar7 = iVar11;
      iVar11 = *(int *)(iVar7 + 4);
    } while (iVar11 != 0);
    FUN_00055a4c(iVar7);
    param_1[0x2e] = 0;
    param_1[0x30] = 0;
  }
  if (param_1[0x1c] != 0) {
    FUN_00055a1c(param_1);
  }
  if ((param_1[0x17] != 0) && (param_1[6] != 0)) {
    FUN_00026f38();
  }
  puVar12 = (undefined4 *)param_1[0x2f];
  while (puVar12 != (undefined4 *)0x0) {
    iVar11 = puVar12[0xf];
    iVar7 = puVar12[0x10];
    param_1[0x2f] = puVar12[1];
    if (0 < iVar7) {
      iVar7 = 0;
      puVar16 = puVar12 + 0x14 + iVar11 * 10;
      do {
        iVar7 = iVar7 + 1;
        FUN_000559b8(*puVar12,*puVar16);
        puVar16 = puVar16 + 1;
      } while (iVar7 < (int)puVar12[0x10]);
      iVar11 = puVar12[0xf];
    }
    if (iVar11 != 0) {
      FUN_00026f38(puVar12 + 0x14);
    }
    FUN_0001d1b0(*(undefined4 *)*puVar12,puVar12 + 10,0xffffffff,0);
    FUN_0001cfe0(*(undefined4 *)*puVar12,puVar12);
    puVar12 = (undefined4 *)param_1[0x2f];
  }
  if (param_1[0x33] != 0) {
    FUN_0001d1b0(*param_1,param_1 + 0x33,0xffffffff,0);
  }
  if (param_1[5] != 0x2df20da3) {
    return 0;
  }
  if (param_1[9] < 0) goto LAB_00056168;
  bVar6 = *(byte *)((int)param_1 + 0x91) & 1;
  if ((*(byte *)((int)param_1 + 0x91) & 1) != 0) {
    if (param_1[0x26] != 0) {
      FUN_0001facc(*param_1,param_1 + 0x26);
    }
    uVar2 = param_1[10];
    uVar8 = uVar2 & 0xff;
    if ((uVar8 < 0xe) && ((int)((0x2680U >> uVar8) << 0x1f) < 0)) {
      bVar6 = 1;
      uVar17 = (~(uint)*(byte *)(param_1 + 0x24) & 0xff) >> 7;
      if (uVar8 != 9) {
        uVar17 = 1;
      }
      cVar15 = '\0';
      if (uVar17 != 0) {
        if ((uVar8 == 0xd || uVar8 == 7) &&
           (bVar6 = 1, (int)((uint)*(byte *)(param_1 + 0x24) << 0x19) < 0)) {
          cVar15 = '\x02';
        }
        else {
          FUN_00046b80(piVar10,0x204);
          iVar11 = piVar10[0x6a];
          while (iVar11 != 0) {
            piVar10[0x6a] = *(int *)(iVar11 + 0x18);
            FUN_0001cfe0(piVar10);
            iVar11 = piVar10[0x6a];
          }
          *(undefined1 *)((int)piVar10 + 0x4b) = 0;
          bVar6 = 1;
          *(undefined1 *)((int)piVar10 + 0x43) = 1;
          cVar15 = '\0';
          piVar10[0x6c] = 0;
          piVar10[0x6d] = 0;
          uVar2 = param_1[10];
          param_1[0xb] = 0;
        }
        goto LAB_000560a4;
      }
    }
    else {
      bVar6 = 0;
      cVar15 = '\0';
LAB_000560a4:
      if ((uVar2 == 0) && ((int)(uint)(param_1[0x10] == 0) <= param_1[0x11])) {
        param_1[10] = 0x313;
        *(undefined1 *)((int)param_1 + 0x8e) = 2;
        FUN_0003c350(param_1,"FOREIGN KEY constraint failed");
      }
    }
    iVar11 = piVar10[0x4f];
    if ((((iVar11 < 1) || (piVar10[0x55] != 0)) && (*(char *)((int)piVar10 + 0x43) != '\0')) &&
       (piVar10[0x29] == -(~(int)(char)param_1[0x24] >> 0x1f))) {
      if (param_1[10] != 0) {
        bVar20 = (bool)(bVar6 ^ 1);
        if (*(char *)((int)param_1 + 0x8e) != '\x03') {
          bVar20 = false;
        }
        if (!bVar20) {
          FUN_00046b80(piVar10,0);
          param_1[0xb] = 0;
          goto LAB_000562ac;
        }
      }
      iVar7 = *param_1;
      if ((int)(*(int *)(iVar7 + 0x1bc) +
               *(int *)(iVar7 + 0x1c4) +
               (uint)CARRY4(*(uint *)(iVar7 + 0x1b8),*(uint *)(iVar7 + 0x1c0))) <
          (int)(uint)(*(uint *)(iVar7 + 0x1b8) + *(uint *)(iVar7 + 0x1c0) == 0)) {
        iVar19 = piVar10[0x55];
        iVar7 = 0;
        piVar10[0x55] = 0;
        if (0 < iVar11) {
          do {
            piVar3 = (int *)(iVar19 + iVar7 * 4);
            while( true ) {
              piVar13 = *(int **)(*piVar3 + 8);
              if ((piVar13 != (int *)0x0) && (*(code **)(*piVar13 + 0x3c) != (code *)0x0)) break;
              iVar7 = iVar7 + 1;
              piVar3 = piVar3 + 1;
              if (iVar11 <= iVar7) goto LAB_0005634a;
            }
            iVar11 = (**(code **)(*piVar13 + 0x3c))(piVar13);
            if (piVar13[2] != 0) {
              FUN_00023e0c(param_1,param_1 + 0x1b,piVar13 + 2);
            }
            iVar7 = iVar7 + 1;
            if (iVar11 != 0) {
              piVar10[0x55] = iVar19;
              goto LAB_000563f0;
            }
            iVar11 = piVar10[0x4f];
          } while (iVar7 < iVar11);
        }
LAB_0005634a:
        bVar20 = false;
        piVar10[0x55] = iVar19;
        iVar19 = 0;
        for (iVar7 = 0; iVar7 < piVar10[5]; iVar7 = iVar7 + 1) {
          iVar11 = piVar10[4] + iVar7 * 0x10;
          while( true ) {
            iVar14 = *(int *)(iVar11 + 4);
            iVar4 = iVar7 + 1;
            if ((iVar14 != 0) && (*(char *)(iVar14 + 8) == '\x02')) break;
            iVar11 = iVar11 + 0x10;
            iVar7 = iVar4;
            if (piVar10[5] <= iVar4) goto LAB_0005642a;
          }
          if (*(char *)(iVar14 + 9) != '\0') {
            FUN_0001f48c(iVar14);
            iVar11 = piVar10[4] + iVar7 * 0x10;
          }
          iVar4 = **(int **)(iVar14 + 4);
          if ((*(char *)(iVar11 + 8) != '\x01') && ((&DAT_00085a60)[*(byte *)(iVar4 + 5)] != '\0'))
          {
            iVar19 = iVar19 + 1;
          }
          iVar11 = *(int *)(iVar4 + 0x2c);
          if (iVar11 == 0) {
            if (*(int *)(iVar4 + 0xd8) == 0) {
              iVar11 = FUN_0001eedc(iVar4,4);
              if ((*(char *)(iVar14 + 9) != '\0') &&
                 (iVar4 = *(int *)(iVar14 + 0xc) + -1, *(int *)(iVar14 + 0xc) = iVar4, iVar4 == 0))
              goto LAB_0005641a;
              goto LAB_00056424;
            }
            if ((*(char *)(iVar14 + 9) != '\0') &&
               (iVar11 = *(int *)(iVar14 + 0xc) + -1, *(int *)(iVar14 + 0xc) = iVar11, iVar11 == 0))
            {
              FUN_0001f4c8(iVar14);
            }
          }
          else {
            if ((*(char *)(iVar14 + 9) == '\0') ||
               (iVar4 = *(int *)(iVar14 + 0xc) + -1, *(int *)(iVar14 + 0xc) = iVar4, iVar4 != 0))
            goto LAB_000563f0;
LAB_0005641a:
            FUN_0001f4c8(iVar14);
LAB_00056424:
            if (iVar11 != 0) goto LAB_000563f0;
          }
          bVar20 = true;
        }
LAB_0005642a:
        if (((!bVar20) || ((code *)piVar10[0x33] == (code *)0x0)) ||
           (iVar11 = (*(code *)piVar10[0x33])(piVar10[0x32]), iVar11 == 0)) {
          iVar7 = 0;
          iVar11 = **(int **)(*(int *)(piVar10[4] + 4) + 4);
          if (*(char *)(iVar11 + 0x10) == '\0') {
            pcVar18 = *(char **)(iVar11 + 0xb0);
            iVar7 = 0;
            if (pcVar18 != (char *)0x0) {
              sVar1 = strlen(pcVar18);
              bVar20 = (sVar1 & 0x3fffffff) != 0;
              iVar11 = 0;
              if (bVar20) {
                iVar11 = iVar19 + -1;
              }
              if ((bVar20 && iVar19 != 1) && iVar11 < 0 == (bVar20 && SBORROW4(iVar19,1))) {
                iVar4 = 0;
                iVar19 = *piVar10;
                local_34 = (int *)0x0;
                sVar1 = strlen(pcVar18);
                iVar7 = FUN_0003c380(piVar10,"%s-mjXXXXXX9XXz",pcVar18);
                if (iVar7 != 0) {
                  while( true ) {
                    sqlite3_randomness(4,local_2c);
                    iVar4 = iVar4 + 1;
                    sqlite3_snprintf(0xd,iVar7 + (sVar1 & 0x3fffffff),"-mj%06X9%02X",
                                     local_2c[0] >> 8,local_2c[0] & 0xff);
                    iVar11 = (**(code **)(iVar19 + 0x20))(iVar19,iVar7,0,&local_30);
                    if (iVar11 != 0) break;
                    if (local_30 == 0) {
LAB_00056616:
                      iVar11 = FUN_0001cd3c(iVar19,iVar7,&local_34,0x4016,0);
                      if (iVar11 == 0) {
                        iVar11 = piVar10[5];
                        if (iVar11 < 1) goto LAB_000566b8;
                        local_50 = 0;
                        iVar4 = 0;
                        goto LAB_00056650;
                      }
                      break;
                    }
                    if (iVar4 == 0x65) {
                      sqlite3_log(0xd,"MJ delete: %s",iVar7);
                      (**(code **)(iVar19 + 0x1c))(iVar19,iVar7,0);
                      goto LAB_00056616;
                    }
                    if (iVar4 == 1) {
                      sqlite3_log(0xd,"MJ collide: %s",iVar7);
                    }
                  }
                  FUN_0001cfe0(piVar10,iVar7);
                  goto LAB_000563f0;
                }
                iVar11 = 7;
                goto LAB_000563f6;
              }
              iVar7 = 0;
            }
          }
          do {
            iVar11 = piVar10[5];
            if (iVar11 <= iVar7) {
LAB_000565a0:
              iVar7 = 0;
              goto LAB_000565ba;
            }
            iVar19 = piVar10[4] + iVar7 * 0x10;
            while( true ) {
              iVar4 = *(int *)(iVar19 + 4);
              iVar14 = iVar7 + 1;
              if ((iVar4 != 0) && (*(char *)(iVar4 + 8) == '\x02')) break;
              iVar19 = iVar19 + 0x10;
              iVar7 = iVar14;
              if (iVar11 <= iVar14) goto LAB_000565a0;
            }
            iVar7 = iVar7 + 1;
            iVar11 = FUN_00048360(iVar4,0);
          } while (iVar11 == 0);
          goto LAB_000563f0;
        }
        iVar11 = 0x213;
      }
      else {
        iVar11 = 0x313;
        *(undefined1 *)((int)param_1 + 0x8e) = 2;
        param_1[10] = 0x313;
        FUN_0003c350(param_1,"FOREIGN KEY constraint failed");
        if ((char)param_1[0x24] < '\0') {
          if (param_1[0x26] == 0) {
            return 1;
          }
          FUN_0001fb54(param_1);
          return 1;
        }
      }
      goto LAB_000563f6;
    }
    if (cVar15 != '\0') goto LAB_000561d6;
    if ((param_1[10] == 0) || (cVar15 = *(char *)((int)param_1 + 0x8e), cVar15 == '\x03')) {
      cVar15 = '\x01';
      goto LAB_000561d6;
    }
    if (cVar15 == '\x02') goto LAB_000561d6;
    FUN_00046b80(piVar10,0x204);
    iVar11 = piVar10[0x6a];
    while (iVar11 != 0) {
      piVar10[0x6a] = *(int *)(iVar11 + 0x18);
      FUN_0001cfe0(piVar10);
      iVar11 = piVar10[0x6a];
    }
    piVar10[0x6c] = 0;
    piVar10[0x6d] = 0;
    *(undefined1 *)((int)piVar10 + 0x4b) = 0;
    *(undefined1 *)((int)piVar10 + 0x43) = 1;
    param_1[0xb] = 0;
    goto LAB_000562b6;
  }
  iVar11 = param_1[0x24];
  piVar10[0x27] = piVar10[0x27] + -1;
  if ((char)iVar11 < '\0') goto LAB_00056168;
  goto LAB_00056152;
code_r0x000566de:
  iVar11 = piVar10[4] + iVar4 * 0x10;
  while( true ) {
    iVar14 = *(int *)(iVar11 + 4);
    iVar5 = iVar4 + 1;
    if ((iVar14 != 0) && (*(char *)(iVar14 + 8) == '\x02')) break;
    iVar11 = iVar11 + 0x10;
    iVar4 = iVar5;
    if (piVar10[5] <= iVar5) goto LAB_00056738;
  }
  iVar4 = iVar4 + 1;
  iVar11 = FUN_00048360(iVar14,iVar7);
  if (iVar11 != 0) goto code_r0x0005670e;
  goto LAB_000566d6;
code_r0x0005670e:
  FUN_0001c7f8(local_34);
  FUN_0001cfe0(piVar10,iVar7);
  goto LAB_000563f0;
LAB_000565ba:
  if (iVar11 <= iVar7) goto LAB_000565d2;
  iVar19 = piVar10[4] + iVar7 * 0x10;
  while ((iVar4 = *(int *)(iVar19 + 4), iVar4 == 0 || (*(char *)(iVar4 + 8) == '\0'))) {
    iVar7 = iVar7 + 1;
    iVar19 = iVar19 + 0x10;
    if (iVar11 <= iVar7) goto LAB_000565d2;
  }
  iVar7 = iVar7 + 1;
  iVar11 = FUN_000432ac(iVar4,0);
  if (iVar11 != 0) goto LAB_000563f0;
  iVar11 = piVar10[5];
  goto LAB_000565ba;
LAB_000565d2:
  FUN_0001d264(piVar10,0x40);
  piVar10[6] = piVar10[6] & 0xfdfffffd;
  piVar10[0x6e] = 0;
  piVar10[0x6f] = 0;
  piVar10[0x70] = 0;
  piVar10[0x71] = 0;
  goto LAB_000562ac;
LAB_00056650:
  do {
    iVar14 = *(int *)(piVar10[4] + iVar4 * 0x10 + 4);
    if (((iVar14 != 0) && (*(char *)(iVar14 + 8) == '\x02')) &&
       (pcVar18 = *(char **)(**(int **)(iVar14 + 4) + 0xb4), pcVar18 != (char *)0x0)) {
      sVar1 = strlen(pcVar18);
      iVar11 = (**(code **)(*local_34 + 0xc))
                         (local_34,pcVar18,(sVar1 & 0x3fffffff) + 1,*(code **)(*local_34 + 0xc),
                          (uint)local_50,local_50._4_4_);
      sVar1 = strlen(pcVar18);
      uVar2 = (sVar1 & 0x3fffffff) + 1;
      local_50 = CONCAT44(local_50._4_4_ + (uint)CARRY4((uint)local_50,uVar2),(uint)local_50 + uVar2
                         );
      if (iVar11 != 0) {
        FUN_0001c7f8(local_34);
        pcVar9 = *(code **)(iVar19 + 0x1c);
        goto LAB_000567b2;
      }
      iVar11 = piVar10[5];
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < iVar11);
LAB_000566b8:
  uVar2 = (**(code **)(*local_34 + 0x30))();
  iVar4 = 0;
  if (((uVar2 & 0x400) != 0) || (iVar11 = (**(code **)(*local_34 + 0x14))(local_34,2), iVar11 == 0))
  {
LAB_000566d6:
    if (iVar4 < piVar10[5]) goto code_r0x000566de;
LAB_00056738:
    FUN_0001c7f8(local_34);
    iVar11 = (**(code **)(iVar19 + 0x1c))(iVar19,iVar7,1);
    FUN_0001cfe0(piVar10,iVar7);
    if (iVar11 == 0) {
      if (DAT_0009a248 != (code *)0x0) {
        (*DAT_0009a248)();
      }
      iVar7 = piVar10[5];
      iVar11 = 0;
      if (0 < iVar7) {
        do {
          iVar19 = iVar11 * 0x10;
          iVar11 = iVar11 + 1;
          iVar19 = *(int *)(piVar10[4] + iVar19 + 4);
          if ((iVar19 != 0) && (*(char *)(iVar19 + 8) != '\0')) {
            FUN_000432ac(iVar19);
            iVar7 = piVar10[5];
          }
        } while (iVar11 < iVar7);
      }
      if (DAT_0009a24c != (code *)0x0) {
        (*DAT_0009a24c)();
      }
      goto LAB_000565d2;
    }
    goto LAB_000563f0;
  }
  FUN_0001c7f8(local_34);
  pcVar9 = *(code **)(iVar19 + 0x1c);
LAB_000567b2:
  (*pcVar9)(iVar19,iVar7,0);
  FUN_0001cfe0(piVar10,iVar7);
LAB_000563f0:
  if ((iVar11 == 5) && ((char)param_1[0x24] < '\0')) {
    if (param_1[0x26] == 0) {
      return 5;
    }
    FUN_0001fb54(param_1);
    return 5;
  }
LAB_000563f6:
  param_1[10] = iVar11;
  FUN_00046b80(piVar10,0);
  param_1[0xb] = 0;
LAB_000562ac:
  piVar10[0x6d] = 0;
  if (cVar15 == '\0') {
LAB_000562b6:
    if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1b) < 0) {
LAB_000562be:
      iVar11 = param_1[0xb];
      piVar10[0x16] = iVar11;
      piVar10[0x17] = piVar10[0x17] + iVar11;
LAB_0005626a:
      param_1[0xb] = 0;
    }
  }
  else {
LAB_000561d6:
    iVar11 = FUN_000437cc(param_1,cVar15);
    if (iVar11 != 0) {
      if ((param_1[10] == 0) || ((param_1[10] & 0xffU) == 0x13)) {
        param_1[10] = iVar11;
        FUN_0001cfe0(piVar10,param_1[0x1b]);
        param_1[0x1b] = 0;
      }
      FUN_00046b80(piVar10,0x204);
      iVar11 = piVar10[0x6a];
      while (iVar11 != 0) {
        piVar10[0x6a] = *(int *)(iVar11 + 0x18);
        FUN_0001cfe0(piVar10);
        iVar11 = piVar10[0x6a];
      }
      piVar10[0x6c] = 0;
      piVar10[0x6d] = 0;
      *(undefined1 *)((int)piVar10 + 0x4b) = 0;
      *(undefined1 *)((int)piVar10 + 0x43) = 1;
      param_1[0xb] = 0;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1b) < 0) {
      if (cVar15 != '\x02') goto LAB_000562be;
      piVar10[0x16] = 0;
      goto LAB_0005626a;
    }
  }
  if (param_1[0x26] != 0) {
    FUN_0001fb54(param_1);
  }
  if (-1 < param_1[9]) {
    iVar11 = param_1[0x24];
    bVar6 = *(byte *)((int)param_1 + 0x91);
    piVar10[0x27] = piVar10[0x27] + -1;
    bVar6 = bVar6 & 1;
    if (-1 < (char)iVar11) {
LAB_00056152:
      piVar10[0x29] = piVar10[0x29] + -1;
    }
    if (bVar6 != 0) {
      piVar10[0x28] = piVar10[0x28] + -1;
    }
  }
LAB_00056168:
  param_1[5] = 0x319c2973;
  if (*(char *)((int)piVar10 + 0x45) != '\0') {
    param_1[10] = 7;
    return 0;
  }
  if (param_1[10] == 5) {
    return 5;
  }
  return 0;
}

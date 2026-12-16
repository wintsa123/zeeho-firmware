// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097514、FUN_0008b864、FUN_00070260、FUN_000974ee、FUN_00098612，使用字符串 "PATH_INFO"，并访问全局量 LAB_00071bee，根据条件分支处理。
// 名称：FUN_00071bc8
// 地址：0x71bc8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00071bc8(undefined4 param_1,undefined1 *param_2,int *param_3,int param_4,int param_5,
                 int param_6)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int extraout_r1;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  int extraout_r3;
  uint uVar12;
  ushort *puVar13;
  int *piVar14;
  int *piVar15;
  byte *pbVar16;
  byte *pbVar17;
  char *pcVar18;
  undefined1 *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [4];
  uint uStack_11c;
  int iStack_118;
  undefined1 *puStack_114;
  char *pcStack_110;
  char *pcStack_10c;
  byte abStack_108 [164];
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 *local_3c;
  undefined1 *local_38;
  int local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined4 local_14;

  local_34 = param_4;
  local_3c = (undefined1 *)FUN_00097514();
  puVar19 = local_3c + 1;
  local_38 = local_3c;
LAB_00071bee:
  puVar2 = (undefined1 *)FUN_0008b864(local_38 + 1,0x2f);
  if (puVar2 != (undefined1 *)0x0) goto LAB_00071cd0;
  while( true ) {
    FUN_00070260("PATH_INFO",puVar2);
    FUN_00070260("REQUEST_METHOD",param_3);
    param_3 = DAT_000d9a80;
    if (DAT_000d9a80[7] == 0) {
      FUN_00070260("REQUEST_URI",param_2);
    }
    else {
      FUN_000974ee("%s=%s?%s","REQUEST_URI",param_2);
      FUN_00098612();
    }
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
    if (*(char *)param_3[9] == '/') {
      uVar8 = FUN_00081270((char *)param_3[9],local_3c);
      FUN_00070260("SCRIPT_FILENAME",uVar8);
    }
    FUN_00070260("SCRIPT_NAME",local_3c);
    FUN_00070260("QUERY_STRING",param_3[7]);
    FUN_00098612("SERVER_SOFTWARE=busybox httpd/1.29.3");
    FUN_00098612("SERVER_PROTOCOL=HTTP/1.0");
    FUN_00098612("GATEWAY_INTERFACE=CGI/1.1");
    param_2 = (undefined1 *)param_3[5];
    if (param_2 == (undefined1 *)0x0) {
      param_2 = &DAT_000a750b;
    }
    puVar2 = (undefined1 *)FUN_0008bab0(param_2,0x3a);
    if (puVar2 != (undefined1 *)0x0) {
      iVar3 = FUN_0008b864(puVar2,0x5d);
      if (iVar3 == 0) {
        *puVar2 = 0;
      }
      else {
        puVar2 = (undefined1 *)0x0;
      }
    }
    FUN_00070260("REMOTE_ADDR",param_2);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0x3a;
      FUN_00070260("REMOTE_PORT",puVar2 + 1);
    }
    FUN_00070260("HTTP_USER_AGENT",param_3[0x11]);
    if (param_3[0x13] != 0) {
      FUN_00070260("HTTP_ACCEPT");
    }
    if (param_3[0x14] != 0) {
      FUN_00070260("HTTP_ACCEPT_LANGUAGE");
    }
    if (local_34 != 0) {
      FUN_000974ee("CONTENT_LENGTH=%u",local_34);
      FUN_00098612();
    }
    if (param_5 != 0) {
      FUN_00070260("HTTP_COOKIE",param_5);
    }
    if (param_6 != 0) {
      FUN_00070260("CONTENT_TYPE",param_6);
    }
    if (param_3[0xf] != 0) {
      FUN_00070260("REMOTE_USER");
      FUN_00098612("AUTH_TYPE=Basic");
    }
    if (param_3[0x10] != 0) {
      FUN_00070260("HTTP_REFERER");
    }
    FUN_00070260("HTTP_HOST",param_3[0x12]);
    FUN_00080e40(&local_24);
    FUN_00080e40(&local_2c);
    puVar2 = (undefined1 *)FUN_0009975c();
    if (-1 < (int)puVar2) break;
    FUN_00071538();
LAB_00071cd0:
    *puVar2 = 0;
    iVar3 = FUN_00090c7e(puVar19,1);
    *puVar2 = 0x2f;
    if (iVar3 != 0) goto code_r0x00071ce4;
  }
  if (puVar2 == (undefined1 *)0x0) {
    DAT_000d9222 = 0xf2;
    FUN_0009ea74(local_28);
    FUN_0009ea74(local_24);
    FUN_00097766(local_2c,0);
    FUN_00097766(local_20,1);
    if (local_3c == local_38) goto LAB_00071dae;
    *local_38 = 0;
    puVar19 = local_3c + 1;
    iVar3 = FUN_0009ea58(puVar19);
    if (iVar3 == 0) goto LAB_00071dae;
    pcVar4 = "can\'t change directory to \'%s\'";
    do {
      FUN_000977ac(pcVar4,puVar19);
      do {
        FUN_00071968(0x194);
LAB_00071dae:
        local_18 = (undefined1 *)0x0;
        puVar19 = local_38 + 1;
        local_1c = puVar19;
        iVar3 = FUN_0008bab0(puVar19,0x2e);
        if (iVar3 != 0) {
          for (piVar15 = (int *)DAT_000d9a80[0x20]; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15
              ) {
            iVar5 = FUN_0008b8ec((int)piVar15 + 9,iVar3);
            if (iVar5 == 0) {
              local_1c = (undefined1 *)piVar15[1];
              local_14 = 0;
              local_18 = puVar19;
              break;
            }
          }
        }
        FUN_00097078(&DAT_00022002,0);
        FUN_0008f3e0(local_1c,&local_1c);
      } while (*DAT_000d9a80 == 0);
      pcVar4 = "can\'t execute \'%s\'";
      puVar19 = local_1c;
    } while( true );
  }
  DAT_000d9222 = 0;
  FUN_0009ea74(local_20);
  FUN_0009ea74(local_2c);
  FUN_00071568(local_24,local_28,local_34);
  *(char *)(extraout_r3 + 0x1f) = (char)param_3;
  puVar2[0x1f] = (char)param_6;
  param_2[0x1f] = (char)param_2;
  uVar9 = (uint)*(byte *)(extraout_r1 + 1);
  *(byte *)(uVar9 + 0x14) = *(byte *)(extraout_r1 + 1);
  piVar15 = DAT_000d9a80;
  uStack_64 = (uint)*(byte *)(uVar9 + 4);
  uStack_5c = (uint)*(byte *)(uStack_64 + 4);
  uStack_58 = (uint)*(byte *)((uint)*(byte *)((byte)param_2[2] + 3) * 2);
  puVar2 = (undefined1 *)(int)*(short *)(uVar9 + 2);
  uStack_44 = 0x71e21;
  uStack_4c = 0;
  uStack_50 = 0x2f;
  iStack_54 = param_5;
  puVar22 = (undefined4 *)auStack_128;
  uStack_60 = uVar9;
  puStack_48 = puVar19;
  FUN_0009659a(DAT_000d9a80 + 0xd,uVar9,uVar9);
  piVar15[1] = 0;
  if (uVar9 != 2) {
    FUN_0009659a(piVar15 + 0x1f);
    FUN_0009659a(piVar15 + 0x1e);
    FUN_0009659a(piVar15 + 0x20);
    puStack_114 = (undefined1 *)piVar15[8];
    if (puStack_114 != (undefined1 *)0x0) goto LAB_00071ef4;
  }
  iVar3 = FUN_0008b934(puVar2);
  iVar3 = -(iVar3 + 0x14U & 0xfffffff8);
  puVar22 = (undefined4 *)(auStack_128 + iVar3);
  puStack_114 = auStack_120 + iVar3;
  FUN_0009d060(puStack_114,"%s/%s",puVar2,&LAB_000b8652);
LAB_00071ef4:
  while (iStack_118 = FUN_000804c4(puStack_114), iStack_118 == 0) {
    if (1 < uVar9) {
      return;
    }
    if ((uVar9 == 0) && (piVar15[8] != 0)) {
      FUN_00080ec8();
    }
    puStack_114 = &LAB_000b8652;
    uVar9 = 3;
  }
  if (uVar9 != 2) {
    puVar2 = &DAT_000a750b;
  }
LAB_00071f08:
  do {
    do {
      iVar3 = FUN_0009c6cc(abStack_108,0xa0,iStack_118);
      if (iVar3 == 0) {
        FUN_0009c61e(iStack_118);
        return;
      }
      pbVar17 = abStack_108;
      do {
        pbVar10 = pbVar17;
        bVar11 = *pbVar10;
        pbVar17 = pbVar10;
        if (((bVar11 == 0) || (bVar11 == 10)) || (bVar11 == 0x23)) goto LAB_00071f2a;
      } while ((bVar11 != 0x20) && (pbVar17 = pbVar10 + 1, bVar11 != 9));
      pbVar16 = pbVar10;
      do {
        pbVar17 = pbVar16;
        if ((bVar11 == 10) || (bVar11 == 0x23)) break;
        if ((bVar11 != 0x20) && (bVar11 != 9)) {
          pbVar17 = pbVar16 + 1;
          *pbVar16 = bVar11;
        }
        pbVar10 = pbVar10 + 1;
        bVar11 = *pbVar10;
        pbVar16 = pbVar17;
      } while (bVar11 != 0);
LAB_00071f2a:
      *pbVar17 = 0;
      iVar3 = (int)pbVar17 - (int)abStack_108;
    } while (iVar3 == 0);
    iVar5 = FUN_0008b864(abStack_108,0x3a);
    piVar15 = DAT_000d9a80;
    if ((iVar5 == 0) || (cVar1 = *(char *)(iVar5 + 1), cVar1 == '\0')) goto LAB_000721de;
    uVar12 = (uint)abStack_108[0];
    pcVar4 = (char *)(iVar5 + 1);
    uVar20 = uVar12 & 0xdf;
    if (uVar20 != 0x49) {
      if ((uVar9 != 0) || (uVar20 != 0x48)) {
        if (uVar20 == 0x41) {
          if (cVar1 == '*') goto LAB_00071f08;
        }
        else {
          if (uVar20 != 0x44) {
            if (uVar9 == 0) {
              if (uVar20 == 0x45) {
                uVar12 = FUN_0009d462(abStack_108 + 1);
                piVar15 = DAT_000d9a80;
                if (99 < (int)uVar12) {
                  iVar3 = 0;
                  puVar13 = &DAT_000a5514;
                  do {
                    if (*puVar13 == uVar12) {
                      iVar5 = FUN_00097514(pcVar4);
                      piVar15[iVar3 + 0x24] = iVar5;
                      break;
                    }
                    iVar3 = iVar3 + 1;
                    puVar13 = puVar13 + 1;
                  } while (iVar3 != 10);
                  goto LAB_00071f08;
                }
              }
              else {
                if (uVar20 != 0x50) goto LAB_000720f8;
                puVar19 = (undefined1 *)FUN_0008b864(pcVar4,0x3a);
                if (puVar19 != (undefined1 *)0x0) {
                  pcVar18 = puVar19 + 1;
                  *puVar19 = 0;
                  iVar3 = FUN_00097a30(pcVar18,&DAT_000b7933);
                  if (iVar3 != 0) {
                    pcVar18 = puVar19 + 8;
                  }
                  if ((*pcVar18 != '\0') &&
                     (puVar19 = (undefined1 *)FUN_0008b864(pcVar18,0x2f),
                     puVar19 != (undefined1 *)0x0)) {
                    *puVar19 = 0;
                    piVar6 = (int *)FUN_000976be(0x10);
                    iVar3 = FUN_00097514(pcVar4);
                    piVar6[1] = iVar3;
                    iVar3 = FUN_00097514(pcVar18);
                    piVar6[2] = iVar3;
                    *puVar19 = 0x2f;
                    iVar3 = FUN_00097514(puVar19);
                    piVar15 = DAT_000d9a80;
                    piVar6[3] = iVar3;
                    *piVar6 = piVar15[0x2e];
                    piVar15[0x2e] = (int)piVar6;
                    goto LAB_00071f08;
                  }
                }
              }
            }
            else {
LAB_000720f8:
              if (uVar12 == 0x2e) {
LAB_00072106:
                uStack_11c = uVar12;
                piVar6 = (int *)FUN_000976be(iVar3 + 0xc);
                iVar3 = FUN_0008b908(piVar6 + 2,abStack_108);
                piVar15 = DAT_000d9a80;
                (pcVar4 + (iVar3 - (int)abStack_108))[-1] = '\0';
                piVar6[1] = (int)(pcVar4 + (iVar3 - (int)abStack_108));
                if (uStack_11c == 0x2e) {
                  *piVar6 = piVar15[0x1f];
                  piVar15[0x1f] = (int)piVar6;
                }
                else {
                  *piVar6 = piVar15[0x20];
                  piVar15[0x20] = (int)piVar6;
                }
                goto LAB_00071f08;
              }
              if (uVar12 == 0x2a) {
                if (abStack_108[1] == '.') goto LAB_00072106;
              }
              else if (uVar12 == 0x2f) {
                iVar5 = FUN_0008b934(puVar2);
                puVar7 = (undefined4 *)FUN_000976be(iVar5 + iVar3 + 0xd);
                puVar21 = puVar7 + 2;
                *puVar22 = abStack_108;
                FUN_0009d060(puVar21,&LAB_000b793a_1,puVar2,pcVar4 + (-1 - (int)abStack_108));
                iVar3 = FUN_0009070a(puVar21);
                uVar8 = FUN_0008b908(iVar3 + 1,pcVar4);
                piVar15 = DAT_000d9a80;
                puVar7[1] = uVar8;
                piVar15 = piVar15 + 0x1e;
                while (piVar6 = (int *)*piVar15, piVar6 != (int *)0x0) {
                  uVar12 = FUN_0008b934(piVar6 + 2);
                  if (uVar12 <= (uint)(iVar3 - (int)puVar21)) {
                    *puVar7 = piVar6;
                    break;
                  }
                  piVar15 = piVar6;
                }
                *piVar15 = (int)puVar7;
                goto LAB_00071f08;
              }
            }
LAB_000721de:
            FUN_000974ac(&LAB_000b7942_1,abStack_108,puStack_114);
            goto LAB_00071f08;
          }
          if (cVar1 == '*') {
            DAT_000d9a80[1] = 1;
            goto LAB_00071f08;
          }
        }
        piVar15 = (int *)FUN_000976be(0x10);
        pcStack_110 = pcVar4;
        uVar12 = FUN_0009648e(&pcStack_110,piVar15 + 1,0x2f);
        if ((int)uVar12 < 0) goto LAB_00072044;
        if (*pcStack_110 == '\0') {
LAB_0007202c:
          if (0x20 < (int)uVar12) goto LAB_00072044;
          if (uVar12 == 0x20) {
            uVar12 = 0;
          }
          else {
            uVar12 = 0xffffffff >> (uVar12 & 0xff);
          }
          piVar15[2] = ~uVar12;
LAB_0007224e:
          piVar15[3] = uVar20;
          if (uVar20 != 0x44) {
            piVar6 = (int *)DAT_000d9a80[0xd];
            if ((int *)DAT_000d9a80[0xd] == (int *)0x0) {
              DAT_000d9a80[0xd] = (int)piVar15;
            }
            else {
              do {
                piVar14 = piVar6;
                piVar6 = (int *)*piVar14;
              } while (piVar6 != (int *)0x0);
              *piVar14 = (int)piVar15;
            }
            goto LAB_00071f08;
          }
        }
        else {
          uVar12 = FUN_00096e28(pcStack_110,&pcStack_10c,10);
          if (*pcStack_10c == '.') {
            iVar3 = FUN_0009648e(&pcStack_110,piVar15 + 2,0);
            if (iVar3 == 0x20) goto LAB_0007224e;
          }
          else if (*pcStack_10c == '\0') goto LAB_0007202c;
LAB_00072044:
          piVar15[2] = 0;
          piVar15[3] = 0x44;
        }
        piVar6 = DAT_000d9a80;
        *piVar15 = DAT_000d9a80[0xd];
        piVar6[0xd] = (int)piVar15;
        goto LAB_00071f08;
      }
      iVar3 = FUN_00097514(pcVar4);
      piVar15[9] = iVar3;
      FUN_00080d34();
      goto LAB_00071f08;
    }
    if ((char *)DAT_000d9a80[10] != "index.html") {
      FUN_0008603c();
    }
    iVar3 = FUN_00097514(pcVar4);
    piVar15[10] = iVar3;
  } while( true );
code_r0x00071ce4:
  local_38 = puVar2;
  goto LAB_00071bee;
}

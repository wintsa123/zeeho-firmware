// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0004cc08、FUN_0004cb00、__errno_location、fprintf、calloc，使用字符串 "DBG<4>%20s:%-4u %s: Beginning of quote "，并访问全局量 LAB_0004ceb4，按多分支选择处理路径。
// 名称：FUN_0004ce74
// 地址：0x4ce74
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ce74(undefined4 param_1,int param_2)

{
  short *psVar1;
  code *pcVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  void *pvVar7;
  void *pvVar8;
  int *piVar9;
  FILE *__stream;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 *puVar17;
  undefined1 *puVar16;
  size_t sVar18;
  uint uVar19;
  int iVar20;
  ulong *puVar21;
  undefined1 *puVar22;
  size_t sVar23;
  int iVar24;
  int iVar25;
  byte *pbVar26;
  int local_48;
  int local_44;
  byte *local_40;

  *(undefined4 *)(param_2 + 0x5c) = param_1;
  if (*(int *)(param_2 + 0x28) != 0) {
    bVar3 = *(byte *)(param_2 + 0x18);
    pbVar26 = *(byte **)(param_2 + 0x24);
    goto LAB_0004ceb4;
  }
  *(undefined4 *)(param_2 + 0x28) = 1;
  if (*(int *)(param_2 + 0x2c) == 0) {
    *(undefined4 *)(param_2 + 0x2c) = 1;
  }
  if (*(int *)(param_2 + 4) == 0) {
    *(undefined4 *)(param_2 + 4) = stdin;
    if (*(int *)(param_2 + 8) == 0) goto LAB_0004d0f2;
LAB_0004d07c:
    iVar24 = *(int *)(param_2 + 0x14);
    if (iVar24 == 0) goto LAB_0004d0ae;
LAB_0004d082:
    puVar13 = *(undefined4 **)(iVar24 + *(int *)(param_2 + 0xc) * 4);
    if (puVar13 == (undefined4 *)0x0) goto LAB_0004d0ae;
  }
  else {
    if (*(int *)(param_2 + 8) != 0) goto LAB_0004d07c;
LAB_0004d0f2:
    *(undefined4 *)(param_2 + 8) = stdout;
    iVar24 = *(int *)(param_2 + 0x14);
    if (iVar24 != 0) goto LAB_0004d082;
LAB_0004d0ae:
    FUN_0004cc08(param_2);
    iVar25 = *(int *)(param_2 + 0xc);
    iVar20 = *(int *)(param_2 + 0x14);
    uVar11 = FUN_0004cb00(*(undefined4 *)(param_2 + 4),0x4000,param_2);
    iVar24 = *(int *)(param_2 + 0xc);
    iVar12 = *(int *)(param_2 + 0x14);
    *(undefined4 *)(iVar20 + iVar25 * 4) = uVar11;
    puVar13 = *(undefined4 **)(iVar12 + iVar24 * 4);
  }
  pbVar26 = (byte *)puVar13[2];
  uVar11 = puVar13[4];
  uVar14 = *puVar13;
  *(byte **)(param_2 + 0x24) = pbVar26;
  *(undefined4 *)(param_2 + 0x1c) = uVar11;
  *(byte **)(param_2 + 0x50) = pbVar26;
  *(undefined4 *)(param_2 + 4) = uVar14;
  bVar3 = *pbVar26;
  *(byte *)(param_2 + 0x18) = bVar3;
LAB_0004ceb4:
  *pbVar26 = bVar3;
  iVar24 = *(int *)(param_2 + 0x2c);
  local_40 = pbVar26;
LAB_0004ceca:
  iVar12 = iVar24 * 2;
  local_48 = (int)*(short *)(&DAT_0005afa8 + iVar12);
  while( true ) {
    uVar4 = (uint)(byte)(&DAT_0005a894)[(uint)bVar3 * 4];
    if (*(short *)(&DAT_0005ac94 + iVar12) != 0) {
      *(int *)(param_2 + 0x40) = iVar24;
      *(byte **)(param_2 + 0x44) = pbVar26;
    }
    local_48 = local_48 + uVar4;
    if (iVar24 != *(short *)(&DAT_0005b2c0 + local_48 * 2)) {
      do {
        iVar24 = (int)*(short *)(&DAT_0005b778 + iVar12);
        iVar12 = iVar24 * 2;
        if (0x188 < iVar24) {
          uVar4 = (uint)(byte)(&DAT_0005ba90)[uVar4 * 4];
        }
        local_48 = (int)*(short *)(&DAT_0005afa8 + iVar12) + uVar4;
      } while (*(short *)(&DAT_0005b2c0 + local_48 * 2) != iVar24);
    }
    pbVar26 = pbVar26 + 1;
    iVar24 = (int)*(short *)(&DAT_0005bb98 + local_48 * 2);
    iVar12 = iVar24 * 2;
    local_48 = (int)*(short *)(&DAT_0005afa8 + iVar12);
    if (local_48 == 0x21a) break;
    bVar3 = *pbVar26;
  }
LAB_0004cf6e:
  iVar24 = (int)*(short *)(&DAT_0005ac94 + iVar12);
  if (iVar24 == 0) {
    pbVar26 = *(byte **)(param_2 + 0x44);
    iVar24 = (int)*(short *)(&DAT_0005ac94 + *(int *)(param_2 + 0x40) * 2);
  }
  *(byte **)(param_2 + 0x50) = local_40;
  *(int *)(param_2 + 0x20) = (int)pbVar26 - (int)local_40;
  *(byte *)(param_2 + 0x18) = *pbVar26;
  *pbVar26 = 0;
  *(byte **)(param_2 + 0x24) = pbVar26;
LAB_0004cf9c:
  switch(iVar24) {
  case 0:
    goto switchD_0004cfa2_caseD_0;
  case 1:
    goto switchD_0004cfa2_caseD_1;
  case 2:
    if (3 < nl_debug) {
      piVar9 = __errno_location();
      iVar24 = *piVar9;
      fprintf(stderr,"DBG<4>%20s:%-4u %s: Beginning of quote\n","lib/route/cls/ematch_grammar.l",
              0x29,"ematch_lex");
      *piVar9 = iVar24;
    }
    puVar13 = *(undefined4 **)(param_2 + 0x5c);
    puVar13[1] = 0x20;
    pvVar7 = calloc(1,0x20);
    *puVar13 = pvVar7;
    if (pvVar7 == (void *)0x0) goto LAB_0004d6e2;
    puVar13[2] = 0;
    *(undefined4 *)(param_2 + 0x2c) = 3;
    goto switchD_0004cfa2_caseD_1;
  case 3:
    pcVar6 = *(char **)(param_2 + 0x50);
    piVar9 = *(int **)(param_2 + 0x5c);
    sVar18 = strlen(pcVar6);
    memcpy((void *)(piVar9[2] + *piVar9),pcVar6,sVar18);
    sVar18 = strlen(*(char **)(param_2 + 0x50));
    *(size_t *)(*(int *)(param_2 + 0x5c) + 8) = *(int *)(*(int *)(param_2 + 0x5c) + 8) + sVar18;
    goto switchD_0004cfa2_caseD_1;
  case 4:
    uVar11 = 0x148;
    *(undefined4 *)(param_2 + 0x2c) = 1;
    break;
  case 5:
  case 6:
    puVar21 = *(ulong **)(param_2 + 0x5c);
    uVar5 = strtoul(*(char **)(param_2 + 0x50),(char **)0x0,0);
    uVar11 = 0x106;
    *puVar21 = uVar5;
    break;
  case 7:
  case 8:
    uVar11 = 0x113;
    break;
  case 9:
  case 10:
    uVar11 = 0x114;
    break;
  case 0xb:
  case 0xc:
    uVar11 = 0x115;
    break;
  case 0xd:
  case 0xe:
    uVar11 = 0x103;
    **(undefined4 **)(param_2 + 0x5c) = 1;
    break;
  case 0xf:
  case 0x10:
    uVar11 = 0x103;
    **(undefined4 **)(param_2 + 0x5c) = 2;
    break;
  case 0x11:
  case 0x12:
    uVar11 = 0x104;
    break;
  case 0x13:
    uVar11 = 0x10f;
    **(undefined4 **)(param_2 + 0x5c) = 1;
    break;
  case 0x14:
    uVar11 = 0x110;
    **(undefined4 **)(param_2 + 0x5c) = 2;
    break;
  case 0x15:
    uVar11 = 0x111;
    **(undefined4 **)(param_2 + 0x5c) = 5;
    break;
  case 0x16:
    uVar11 = 0x112;
    **(undefined4 **)(param_2 + 0x5c) = 4;
    break;
  case 0x17:
    uVar11 = 0x109;
    break;
  case 0x18:
    uVar11 = 0x10a;
    break;
  case 0x19:
  case 0x1a:
    uVar11 = 0x10c;
    break;
  case 0x1b:
  case 0x1c:
    uVar11 = 0x10d;
    break;
  case 0x1d:
    uVar11 = 0x10e;
    break;
  case 0x1e:
    uVar11 = 0x10b;
    break;
  case 0x1f:
    uVar11 = 0x116;
    break;
  case 0x20:
    uVar11 = 0x117;
    break;
  case 0x21:
    uVar11 = 0x107;
    **(undefined4 **)(param_2 + 0x5c) = 1;
    break;
  case 0x22:
    uVar11 = 0x107;
    **(undefined4 **)(param_2 + 0x5c) = 2;
    break;
  case 0x23:
    uVar11 = 0x107;
    **(undefined4 **)(param_2 + 0x5c) = 4;
    break;
  case 0x24:
  case 0x25:
    uVar11 = 0x108;
    **(undefined4 **)(param_2 + 0x5c) = 0;
    break;
  case 0x26:
  case 0x27:
  case 0x28:
    uVar11 = 0x108;
    **(undefined4 **)(param_2 + 0x5c) = 1;
    break;
  case 0x29:
  case 0x2a:
    uVar11 = 0x108;
    **(undefined4 **)(param_2 + 0x5c) = 2;
    break;
  case 0x2b:
    uVar11 = 0x118;
    break;
  case 0x2c:
    uVar11 = 0x119;
    break;
  case 0x2d:
    uVar11 = 0x11a;
    break;
  case 0x2e:
    uVar11 = 0x11b;
    break;
  case 0x2f:
    uVar11 = 0x11c;
    break;
  case 0x30:
    uVar11 = 0x11d;
    break;
  case 0x31:
    uVar11 = 0x11e;
    break;
  case 0x32:
    uVar11 = 0x11f;
    break;
  case 0x33:
    uVar11 = 0x120;
    break;
  case 0x34:
    uVar11 = 0x121;
    break;
  case 0x35:
    uVar11 = 0x122;
    break;
  case 0x36:
    uVar11 = 0x123;
    break;
  case 0x37:
    uVar11 = 0x124;
    break;
  case 0x38:
    uVar11 = 0x125;
    break;
  case 0x39:
    uVar11 = 0x126;
    break;
  case 0x3a:
    uVar11 = 0x127;
    break;
  case 0x3b:
    uVar11 = 0x128;
    break;
  case 0x3c:
    uVar11 = 0x129;
    break;
  case 0x3d:
    uVar11 = 0x12a;
    break;
  case 0x3e:
    uVar11 = 299;
    break;
  case 0x3f:
    uVar11 = 300;
    break;
  case 0x40:
    uVar11 = 0x12d;
    break;
  case 0x41:
    uVar11 = 0x12e;
    break;
  case 0x42:
    uVar11 = 0x12f;
    break;
  case 0x43:
    uVar11 = 0x130;
    break;
  case 0x44:
    uVar11 = 0x131;
    break;
  case 0x45:
    uVar11 = 0x132;
    break;
  case 0x46:
    uVar11 = 0x133;
    break;
  case 0x47:
    uVar11 = 0x134;
    break;
  case 0x48:
    uVar11 = 0x135;
    break;
  case 0x49:
    uVar11 = 0x136;
    break;
  case 0x4a:
    uVar11 = 0x137;
    break;
  case 0x4b:
    uVar11 = 0x138;
    break;
  case 0x4c:
    uVar11 = 0x139;
    break;
  case 0x4d:
    uVar11 = 0x13a;
    break;
  case 0x4e:
    uVar11 = 0x13b;
    break;
  case 0x4f:
    uVar11 = 0x13c;
    break;
  case 0x50:
    uVar11 = 0x13d;
    break;
  case 0x51:
    uVar11 = 0x13e;
    break;
  case 0x52:
    uVar11 = 0x13f;
    break;
  case 0x53:
    uVar11 = 0x140;
    break;
  case 0x54:
    uVar11 = 0x141;
    break;
  case 0x55:
    uVar11 = 0x142;
    break;
  case 0x56:
    uVar11 = 0x143;
    break;
  case 0x57:
    uVar11 = 0x144;
    break;
  case 0x58:
    uVar11 = 0x145;
    break;
  case 0x59:
    uVar11 = 0x146;
    break;
  case 0x5a:
    puVar13 = *(undefined4 **)(param_2 + 0x5c);
    pcVar6 = strdup(*(char **)(param_2 + 0x50));
    *puVar13 = pcVar6;
    if (pcVar6 != (char *)0x0) {
      if (nl_debug < 4) {
        return 0x147;
      }
      piVar9 = __errno_location();
      iVar24 = *piVar9;
      fprintf(stderr,"DBG<4>%20s:%-4u %s: lex STR=%s\n","lib/route/cls/ematch_grammar.l",0xa4,
              "ematch_lex",pcVar6);
      *piVar9 = iVar24;
      return 0x147;
    }
LAB_0004d6e2:
    uVar11 = 0x102;
    break;
  case 0x5b:
    fwrite(*(void **)(param_2 + 0x50),*(size_t *)(param_2 + 0x20),1,*(FILE **)(param_2 + 8));
switchD_0004cfa2_caseD_1:
    bVar3 = *(byte *)(param_2 + 0x18);
    pbVar26 = *(byte **)(param_2 + 0x24);
    goto LAB_0004ceb4;
  case 0x5c:
    iVar12 = *(int *)(param_2 + 0x50);
    *pbVar26 = *(byte *)(param_2 + 0x18);
    iVar24 = *(int *)(param_2 + 0xc);
    local_44 = *(int *)(param_2 + 0x14);
    puVar13 = *(undefined4 **)(local_44 + iVar24 * 4);
    if (puVar13[0xb] == 0) {
      iVar20 = puVar13[4];
      *(int *)(param_2 + 0x1c) = iVar20;
      *puVar13 = *(undefined4 *)(param_2 + 4);
      puVar13[0xb] = 1;
    }
    else {
      iVar20 = *(int *)(param_2 + 0x1c);
    }
    iVar25 = puVar13[1];
    uVar4 = *(uint *)(param_2 + 0x24);
    if ((uint)(iVar25 + iVar20) < uVar4) {
      puVar15 = *(undefined1 **)(param_2 + 0x50);
      if ((uint)(iVar20 + 1 + iVar25) < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_0004c9a0("fatal flex scanner internal error--end of buffer missed");
      }
      if (puVar13[10] != 0) {
        iVar20 = (uVar4 - (int)puVar15) + -1;
        if (0 < iVar20) {
          puVar22 = (undefined1 *)(iVar25 + -1);
          puVar17 = puVar15;
          do {
            puVar16 = puVar17 + 1;
            puVar22 = puVar22 + 1;
            *puVar22 = *puVar17;
            puVar17 = puVar16;
          } while (puVar16 != puVar15 + iVar20);
          local_44 = *(int *)(param_2 + 0x14);
          iVar24 = *(int *)(param_2 + 0xc);
        }
        iVar25 = *(int *)(local_44 + iVar24 * 4);
        if (*(int *)(iVar25 + 0x2c) == 2) {
          *(undefined4 *)(param_2 + 0x1c) = 0;
          *(undefined4 *)(iVar25 + 0x10) = 0;
LAB_0004d7ae:
          if (iVar20 == 0) {
            FUN_0004cc64(*(undefined4 *)(param_2 + 4),param_2);
            local_48 = 1;
            sVar23 = *(size_t *)(param_2 + 0x1c);
            iVar25 = *(int *)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc) * 4);
          }
          else {
            iVar25 = *(int *)(local_44 + iVar24 * 4);
            local_48 = 2;
            sVar23 = *(size_t *)(param_2 + 0x1c);
            *(undefined4 *)(iVar25 + 0x2c) = 2;
          }
        }
        else {
          sVar18 = (*(int *)(iVar25 + 0xc) - iVar20) - 1;
          if ((int)sVar18 < 1) {
            do {
              if (local_44 == 0) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)software_udf(0xff,0x4d82c);
                (*pcVar2)();
              }
              iVar24 = *(int *)(local_44 + iVar24 * 4);
              iVar25 = *(int *)(param_2 + 0x24);
              pvVar7 = *(void **)(iVar24 + 4);
              if (*(int *)(iVar24 + 0x14) == 0) {
                *(undefined4 *)(iVar24 + 4) = 0;
LAB_0004d5fa:
                    /* WARNING: Subroutine does not return */
                FUN_0004c9a0("fatal error - scanner input buffer overflow");
              }
              uVar19 = *(uint *)(iVar24 + 0xc);
              iVar10 = uVar19 * 2;
              if (iVar10 < 1) {
                iVar10 = uVar19 + (uVar19 >> 3);
              }
              *(int *)(iVar24 + 0xc) = iVar10;
              pvVar8 = realloc(pvVar7,iVar10 + 2);
              *(void **)(iVar24 + 4) = pvVar8;
              if (pvVar8 == (void *)0x0) goto LAB_0004d5fa;
              local_44 = *(int *)(param_2 + 0x14);
              iVar24 = *(int *)(param_2 + 0xc);
              *(int *)(param_2 + 0x24) = (int)pvVar8 + (iVar25 - (int)pvVar7);
              iVar25 = *(int *)(local_44 + iVar24 * 4);
              sVar18 = (*(int *)(iVar25 + 0xc) - iVar20) - 1;
            } while ((int)sVar18 < 1);
          }
          sVar23 = 0;
          if (0x1fff < (int)sVar18) {
            sVar18 = 0x2000;
          }
          if (*(int *)(iVar25 + 0x18) == 0) {
            piVar9 = __errno_location();
            *piVar9 = 0;
            while( true ) {
              sVar23 = fread((void *)(*(int *)(*(int *)(local_44 + *(int *)(param_2 + 0xc) * 4) + 4)
                                     + iVar20),1,sVar18,*(FILE **)(param_2 + 4));
              *(size_t *)(param_2 + 0x1c) = sVar23;
              if (sVar23 != 0) break;
              iVar24 = ferror(*(FILE **)(param_2 + 4));
              if (iVar24 == 0) {
                sVar23 = *(size_t *)(param_2 + 0x1c);
                goto LAB_0004d702;
              }
              if (*piVar9 != 4) goto LAB_0004d6da;
              __stream = *(FILE **)(param_2 + 4);
              *piVar9 = 0;
              clearerr(__stream);
              local_44 = *(int *)(param_2 + 0x14);
            }
            iVar25 = *(int *)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc) * 4);
            *(size_t *)(iVar25 + 0x10) = sVar23;
            local_48 = 0;
          }
          else {
            do {
              iVar24 = getc(*(FILE **)(param_2 + 4));
              if (iVar24 == -1) {
                iVar24 = ferror(*(FILE **)(param_2 + 4));
                if (iVar24 != 0) {
LAB_0004d6da:
                    /* WARNING: Subroutine does not return */
                  FUN_0004c9a0("input in flex scanner failed");
                }
                break;
              }
              if (iVar24 == 10) {
                *(undefined1 *)
                 (*(int *)(*(int *)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc) * 4) + 4) +
                  iVar20 + sVar23) = 10;
                sVar23 = sVar23 + 1;
                break;
              }
              iVar25 = *(int *)(*(int *)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc) * 4) + 4
                               ) + (uVar4 - (int)puVar15) + sVar23;
              sVar23 = sVar23 + 1;
              *(char *)(iVar25 + -1) = (char)iVar24;
            } while (sVar18 != sVar23);
            *(size_t *)(param_2 + 0x1c) = sVar23;
LAB_0004d702:
            iVar24 = *(int *)(param_2 + 0xc);
            local_44 = *(int *)(param_2 + 0x14);
            iVar25 = *(int *)(local_44 + iVar24 * 4);
            *(size_t *)(iVar25 + 0x10) = sVar23;
            if (sVar23 == 0) goto LAB_0004d7ae;
            local_48 = 0;
          }
        }
        uVar4 = iVar20 + sVar23;
        if (*(uint *)(iVar25 + 0xc) < uVar4) {
          pvVar7 = realloc(*(void **)(iVar25 + 4),uVar4 + ((int)sVar23 >> 1));
          iVar24 = *(int *)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc) * 4);
          *(void **)(iVar25 + 4) = pvVar7;
          iVar24 = *(int *)(iVar24 + 4);
          if (iVar24 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0004c9a0("out of dynamic memory in yy_get_next_buffer()");
          }
          uVar4 = *(int *)(param_2 + 0x1c) + iVar20;
        }
        else {
          iVar24 = *(int *)(iVar25 + 4);
        }
        *(uint *)(param_2 + 0x1c) = uVar4;
        *(undefined1 *)(iVar24 + uVar4) = 0;
        *(undefined1 *)
         (*(int *)(*(int *)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc) * 4) + 4) +
          *(int *)(param_2 + 0x1c) + 1) = 0;
        iVar24 = *(int *)(param_2 + 0xc);
        local_44 = *(int *)(param_2 + 0x14);
        puVar15 = *(undefined1 **)(*(int *)(local_44 + iVar24 * 4) + 4);
        *(undefined1 **)(param_2 + 0x50) = puVar15;
        if (local_48 == 1) goto LAB_0004d46e;
        if (local_48 != 2) {
          *(undefined1 **)(param_2 + 0x24) = puVar15 + (int)(pbVar26 + (-1 - iVar12));
          iVar24 = FUN_0004c8c0(param_2);
          local_40 = *(byte **)(param_2 + 0x50);
          pbVar26 = *(byte **)(param_2 + 0x24);
          goto LAB_0004d77a;
        }
LAB_0004d7ea:
        *(int *)(param_2 + 0x24) =
             *(int *)(*(int *)(local_44 + iVar24 * 4) + 4) + *(int *)(param_2 + 0x1c);
        iVar12 = FUN_0004c8c0(param_2);
        pbVar26 = *(byte **)(param_2 + 0x24);
        iVar12 = iVar12 << 1;
        goto LAB_0004d806;
      }
      if (uVar4 - (int)puVar15 != 1) goto LAB_0004d7ea;
LAB_0004d46e:
      *(undefined1 **)(param_2 + 0x24) = puVar15;
      *(undefined4 *)(param_2 + 0x30) = 0;
      iVar24 = (*(int *)(param_2 + 0x2c) + -1) / 2 + 0x5d;
      goto LAB_0004cf9c;
    }
    *(byte **)(param_2 + 0x24) = pbVar26 + (-1 - iVar12) + *(int *)(param_2 + 0x50);
    iVar24 = FUN_0004c8c0(param_2);
    pbVar26 = *(byte **)(param_2 + 0x24);
    iVar12 = iVar24 * 2;
    if (*(short *)(&DAT_0005ac94 + iVar24 * 2) != 0) {
      *(int *)(param_2 + 0x40) = iVar24;
      *(byte **)(param_2 + 0x44) = pbVar26;
    }
    iVar20 = *(short *)(&DAT_0005afa8 + iVar12) + 1;
    if (iVar24 != *(short *)(&DAT_0005b2c0 + iVar20 * 2)) {
      iVar24 = iVar24 << 1;
      do {
        psVar1 = (short *)(&DAT_0005b778 + iVar24);
        iVar24 = *psVar1 * 2;
        iVar20 = *(short *)(&DAT_0005afa8 + iVar24) + 1;
      } while ((int)*psVar1 != (int)*(short *)(&DAT_0005b2c0 + iVar20 * 2));
    }
    iVar24 = (int)*(short *)(&DAT_0005bb98 + iVar20 * 2);
    if (iVar24 != 0x188) goto code_r0x0004d68a;
LAB_0004d806:
    local_40 = *(byte **)(param_2 + 0x50);
    goto LAB_0004cf6e;
  case 0x5d:
  case 0x5e:
    uVar11 = 0;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_0004c9a0("fatal flex scanner internal error--no action found");
  }
  return uVar11;
code_r0x0004d68a:
  local_40 = *(byte **)(param_2 + 0x50);
  if (iVar24 != 0) goto code_r0x0004d696;
  goto LAB_0004cf6e;
code_r0x0004d696:
  pbVar26 = pbVar26 + 1;
  *(byte **)(param_2 + 0x24) = pbVar26;
LAB_0004d77a:
  bVar3 = *pbVar26;
  goto LAB_0004ceca;
switchD_0004cfa2_caseD_0:
  *pbVar26 = *(byte *)(param_2 + 0x18);
  pbVar26 = *(byte **)(param_2 + 0x44);
  iVar12 = *(int *)(param_2 + 0x40) << 1;
  goto LAB_0004cf6e;
}

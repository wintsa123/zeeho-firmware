// 功能：实现 plist_from_memory：处理相关业务逻辑；调用 plist_is_binary、memcmp、VectorShiftRight、plist_new_array、FUN_00012948，使用字符串 "bplist"，并访问全局量 DAT_00017a46，根据条件分支处理。
// 名称：plist_from_memory
// 地址：0x149e0
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_from_memory(char *param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  double *pdVar4;
  int *piVar5;
  char *pcVar6;
  void *pvVar7;
  char *__s;
  undefined *puVar8;
  char cVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  size_t sVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  size_t __n;
  bool bVar21;
  int iVar22;
  ulonglong uVar23;
  double dVar24;
  longlong lVar25;
  void *pvStack_bc;
  size_t sStack_a8;
  size_t sStack_a4;
  char *pcStack_a0;
  char *pcStack_9c;
  int iStack_98;
  size_t sStack_94;
  char *pcStack_90;
  int iStack_8c;
  int iStack_88;
  size_t asStack_84 [5];
  ulonglong uStack_70;
  uint uStack_68;
  tm tStack_64;
  char cStack_38;
  byte bStack_37;
  char *pcStack_34;
  int iStack_30;
  int iStack_2c;

  if (param_2 < 8) {
    *param_3 = 0;
    return;
  }
  iVar1 = plist_is_binary();
  if (iVar1 != 0) {
    if (((0x27 < param_2) &&
        (tStack_64.tm_mon = (int)param_3, iVar1 = memcmp(param_1,"bplist",6), iVar1 == 0)) &&
       (iVar1 = memcmp(param_1 + 6,&DAT_00017a46,2), iVar1 == 0)) {
      pcVar14 = param_1 + (param_2 - 0x20);
      uVar10 = *(uint *)(pcVar14 + 8);
      uVar13 = *(uint *)(pcVar14 + 0xc);
      tStack_64.tm_zone =
           (char *)(uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18);
      tStack_64.tm_gmtoff =
           uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
           uVar13 >> 0x18;
      if (tStack_64.tm_gmtoff != 0 || tStack_64.tm_zone != (char *)0x0) {
        bStack_37 = pcVar14[6];
        if ((bStack_37 != 0) && (cStack_38 = pcVar14[7], cStack_38 != '\0')) {
          uVar13 = *(uint *)(pcVar14 + 0x10);
          uVar10 = *(uint *)(pcVar14 + 0x14);
          tStack_64.tm_sec =
               uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
          uStack_68 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                      uVar10 >> 0x18;
          bVar21 = tStack_64.tm_zone <= (uint)tStack_64.tm_sec;
          if ((char *)tStack_64.tm_sec == tStack_64.tm_zone) {
            bVar21 = (uint)tStack_64.tm_gmtoff <= uStack_68;
          }
          if (!bVar21) {
            uVar10 = *(uint *)(pcVar14 + 0x1c);
            pcStack_34 = param_1 + (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                    (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18);
            if ((param_1 + 8 <= pcStack_34) && (pcStack_34 < pcVar14)) {
              uStack_70 = (ulonglong)(uint)tStack_64.tm_gmtoff * (ulonglong)(uint)bStack_37;
              uVar2 = CONCAT22(CONCAT11(bStack_37,bStack_37),CONCAT11(bStack_37,bStack_37));
              uVar23 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x38);
              tStack_64.tm_min = (int)uVar23;
              tStack_64.tm_hour = (int)(uVar23 >> 0x20);
              tStack_64.tm_isdst = 0;
              if ((tStack_64.tm_zone != (char *)0x0) &&
                 ((int)((uVar23 & 0xffffffff) * ZEXT48(tStack_64.tm_zone) + (uStack_70 >> 0x20) >>
                       0x20) != 0)) {
                tStack_64.tm_isdst = 1;
              }
              if ((((tStack_64.tm_isdst == 0) && (-1 < (int)uStack_70)) &&
                  (pcStack_34 + (int)uStack_70 <= pcVar14)) &&
                 (tStack_64.tm_year = (int)param_1, tStack_64.tm_yday = param_2,
                 iStack_30 = tStack_64.tm_isdst, iStack_2c = plist_new_array(), iStack_2c != 0)) {
                iVar1 = FUN_00012948(&tStack_64.tm_year,uStack_68);
                *(int *)tStack_64.tm_mon = iVar1;
                plist_free(iStack_2c);
              }
            }
          }
        }
      }
    }
    return;
  }
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    *param_3 = 0;
    return;
  }
  iStack_98 = 0;
  bVar21 = false;
  pcVar20 = (char *)0x0;
  pvStack_bc = (void *)0x0;
  pcStack_9c = param_1 + param_2;
  pcVar14 = (char *)0x0;
  pcStack_a0 = param_1;
LAB_00016312:
  do {
    pcVar18 = pcVar14;
    if ((pcStack_9c <= pcStack_a0) || (iStack_98 != 0)) {
LAB_00016330:
      pcVar15 = pcStack_a0;
      if (pcVar14 == (char *)0x0) {
LAB_00016336:
        pcVar15 = pcVar14;
        pcVar16 = pcVar14;
      }
      else {
LAB_0001635c:
        pcStack_a0 = pcVar15;
        pcVar16 = (char *)0x0;
        pcVar15 = (char *)0x0;
        iStack_98 = iStack_98 + 1;
      }
LAB_0001649c:
      free(pcVar15);
      free(pvStack_bc);
      plist_free(pcVar16);
      while (pcVar18 != (char *)0x0) {
        pcVar14 = *(char **)(pcVar18 + 4);
        free(pcVar18);
        pcVar18 = pcVar14;
      }
      if (iStack_98 == 0) {
        return;
      }
      plist_free(*param_3);
      *param_3 = 0;
      return;
    }
    uVar2 = FUN_00015550(&pcStack_a0);
    pcVar16 = pcStack_a0;
    if (pcStack_9c <= pcStack_a0) goto LAB_00016330;
    if (*pcStack_a0 != '<') {
      uVar11 = 4;
      puVar8 = &DAT_00017b0a;
      uVar2 = 0;
LAB_0001634c:
      FUN_000158ca(&pcStack_a0,puVar8,uVar11,uVar2);
      pcVar15 = pcStack_a0;
      goto LAB_0001635c;
    }
    pcVar19 = pcStack_a0 + 1;
    pcVar15 = pcVar19;
    if (pcStack_9c <= pcVar19) goto LAB_0001635c;
    if (pcStack_a0[1] == '?') {
      pcStack_a0 = pcVar19;
      FUN_00015878(uVar2,&DAT_00017b0f,2,1);
      pcVar15 = pcStack_a0;
      if (pcStack_9c + -2 < pcStack_a0) goto LAB_0001635c;
      pcVar16 = "?>";
LAB_0001638c:
      pcVar19 = pcStack_a0;
      iVar1 = strncmp(pcStack_a0,pcVar16,2);
      pcVar15 = pcStack_a0;
      if (iVar1 != 0) goto LAB_0001635c;
      pcStack_a0 = pcVar19 + 2;
LAB_000163e6:
      goto LAB_00016312;
    }
    if (pcStack_a0[1] == '!') {
      iVar1 = (int)pcStack_9c - (int)pcVar19;
      pcStack_a0 = pcVar19;
      if (3 < iVar1) {
        iVar3 = strncmp(pcVar19,"!--",3);
        if (iVar3 == 0) {
          pcStack_a0 = pcVar16 + 4;
          FUN_00015878(&pcStack_a0,&DAT_00017af5,3,0);
          pcVar16 = pcStack_a0;
          pcVar15 = pcStack_a0;
          if ((pcStack_a0 <= pcStack_9c + -3) &&
             (iVar1 = strncmp(pcStack_a0,"-->",3), pcVar15 = pcStack_a0, iVar1 == 0)) {
            pcStack_a0 = pcVar16 + 3;
            goto LAB_000163e6;
          }
          goto LAB_0001635c;
        }
        if ((8 < iVar1) && (iVar1 = strncmp(pcVar19,"!DOCTYPE",8), iVar1 == 0)) {
          pcStack_a0 = pcVar16 + 9;
          while (pcStack_a0 < pcStack_9c) {
            uVar2 = FUN_000158ca(&pcStack_a0," \t\r\n[>",6,1);
            pcVar15 = pcStack_a0;
            if (pcStack_9c <= pcStack_a0) goto LAB_0001635c;
            if (*pcStack_a0 == '[') {
              FUN_00015878(uVar2,&DAT_00017b01,2,1);
              pcVar15 = pcStack_a0;
              if (pcStack_9c + -2 < pcStack_a0) goto LAB_0001635c;
              pcVar16 = "]>";
              goto LAB_0001638c;
            }
            if (*pcStack_a0 == '>') {
              pcStack_a0 = pcStack_a0 + 1;
              break;
            }
            FUN_00015550();
          }
          goto LAB_00016312;
        }
      }
      uVar2 = 1;
      uVar11 = 5;
      puVar8 = &DAT_00017b04;
      goto LAB_0001634c;
    }
    pcStack_a0 = pcVar19;
    FUN_000158ca(uVar2,&DAT_00017b26,6,0);
    pcVar16 = pcStack_a0;
    pcVar15 = pcStack_a0;
    if (pcStack_9c <= pcStack_a0) goto LAB_0001635c;
    __n = (int)pcStack_a0 - (int)pcVar19;
    pcVar15 = malloc(__n + 1);
    strncpy(pcVar15,pcVar19,__n);
    pcVar15[__n] = '\0';
    if (*pcVar16 != '>') {
      FUN_000158ca(&pcStack_a0,&DAT_00017b2a,2,1);
    }
    if ((pcStack_9c <= pcStack_a0) || (*pcStack_a0 != '>')) {
LAB_00016494:
      iStack_98 = iStack_98 + 1;
LAB_0001649a:
      pcVar16 = (char *)0x0;
      goto LAB_0001649c;
    }
    sVar17 = 0;
    if (pcStack_a0[-1] == '/') {
      sVar17 = 1;
      pcVar16 = pcStack_a0 + (-1 - (int)pcVar19);
      cVar9 = '/';
      if ((int)pcVar16 < (int)__n) {
        cVar9 = '\0';
      }
      if ((int)pcVar16 < (int)__n) {
        pcVar15[(int)pcVar16] = cVar9;
      }
    }
    pcStack_a0 = pcStack_a0 + 1;
    iVar1 = strcmp(pcVar15,"plist");
    if (iVar1 != 0) {
      iVar1 = strcmp(pcVar15,"/plist");
      if (iVar1 != 0) {
        pdVar4 = (double *)plist_new_plist_data();
        pcVar16 = (char *)plist_new_node();
        iVar1 = strcmp(pcVar15,"dict");
        if (iVar1 == 0) {
          iVar1 = 5;
LAB_00016590:
          *(int *)(pdVar4 + 2) = iVar1;
LAB_000166d6:
          if (pcVar16 != (char *)0x0) {
            if (*param_3 != 0) {
              if (pcVar20 == (char *)0x0) goto LAB_000166f4;
              iVar1 = plist_get_node_type(pcVar20);
              if (iVar1 == 4) {
                plist_array_append_item(pcVar20,pcVar16);
                goto LAB_000166f4;
              }
              if ((iVar1 == 5) && (pvStack_bc != (void *)0x0)) {
                plist_dict_set_item(pcVar20,pvStack_bc,pcVar16);
                goto LAB_000166f4;
              }
LAB_00016544:
              iStack_98 = iStack_98 + 1;
              pcVar18 = pcVar14;
              goto LAB_0001649c;
            }
            *param_3 = (int)pcVar16;
            if (1 < *(int *)(pdVar4 + 2) - 4U) goto LAB_0001649a;
            pcVar20 = pcVar16;
LAB_000166f4:
            if (sVar17 == 0) {
              iVar1 = *(int *)(pdVar4 + 2);
              if (1 < iVar1 - 4U) {
                pcVar16 = (char *)0x0;
                goto LAB_000169ec;
              }
              pcVar18 = malloc(8);
              if (pcVar18 == (char *)0x0) goto LAB_00016544;
              if (iVar1 == 5) {
                pcVar20 = "dict";
              }
              else {
                pcVar20 = "array";
              }
              *(char **)pcVar18 = pcVar20;
              *(char **)(pcVar18 + 4) = pcVar14;
              pcVar20 = pcVar16;
            }
            pcVar16 = (char *)0x0;
          }
        }
        else {
          iVar1 = strcmp(pcVar15,"array");
          if (iVar1 == 0) {
            iVar1 = 4;
            goto LAB_00016590;
          }
          iVar1 = strcmp(pcVar15,"integer");
          if (iVar1 == 0) {
            if (sVar17 == 0) {
              tStack_64.tm_sec = 0;
              tStack_64.tm_min = 0;
              tStack_64.tm_hour = 0;
              tStack_64.tm_mday = 0;
              piVar5 = (int *)FUN_00016040(&pcStack_a0,pcVar15,__n,1,&tStack_64);
              if (piVar5 == (int *)0x0) {
LAB_000165d6:
                iVar1 = tStack_64.tm_mday;
LAB_000165d8:
                FUN_0001557c(iVar1);
                goto LAB_00016544;
              }
              if (*piVar5 == 0) {
                bVar21 = true;
              }
              else {
                asStack_84[0] = sVar17;
                pcVar19 = (char *)FUN_0001558c(piVar5,0,0,asStack_84);
                if (pcVar19 == (char *)0x0) goto LAB_000165d6;
                if (*pcVar19 == '-') {
                  bVar21 = true;
LAB_00016604:
                  pcVar6 = pcVar19 + 1;
                }
                else {
                  bVar21 = false;
                  pcVar6 = pcVar19;
                  if (*pcVar19 == '+') goto LAB_00016604;
                }
                dVar24 = (double)strtoull(pcVar6,(char **)0x0,0);
                *pdVar4 = dVar24;
                if (bVar21) {
                  dVar24 = (double)CONCAT44(-(int)((ulonglong)dVar24 >> 0x20) -
                                            (uint)(SUB84(dVar24,0) != 0),-SUB84(dVar24,0));
LAB_00016630:
                  iVar1 = 8;
                  *pdVar4 = dVar24;
                }
                else {
                  if (-1 < (longlong)dVar24) goto LAB_00016630;
                  iVar1 = 0x10;
                }
                *(int *)(pdVar4 + 1) = iVar1;
                *(int *)((int)pdVar4 + 0xc) = 0;
                bVar21 = false;
                if (asStack_84[0] != 0) {
                  free(pcVar19);
                }
              }
              FUN_0001557c(piVar5[3]);
              sVar17 = 0;
              if (bVar21) goto LAB_00016650;
            }
            else {
LAB_00016650:
              sVar17 = 1;
              *(int *)(pdVar4 + 1) = 8;
              *(int *)((int)pdVar4 + 0xc) = 0;
              *pdVar4 = 0.0;
            }
            iVar1 = 1;
            goto LAB_00016590;
          }
          iVar1 = strcmp(pcVar15,"real");
          if (iVar1 == 0) {
            if (sVar17 == 0) {
              tStack_64.tm_sec = 0;
              tStack_64.tm_min = 0;
              tStack_64.tm_hour = 0;
              tStack_64.tm_mday = 0;
              piVar5 = (int *)FUN_00016040(&pcStack_a0,pcVar15,__n,1,&tStack_64);
              if (piVar5 == (int *)0x0) goto LAB_000165d6;
              if (*piVar5 != 0) {
                asStack_84[0] = sVar17;
                pcVar19 = (char *)FUN_0001558c(piVar5,0,0,asStack_84);
                if (pcVar19 == (char *)0x0) goto LAB_000165d6;
                dVar24 = atof(pcVar19);
                *pdVar4 = dVar24;
                if (asStack_84[0] != 0) {
                  free(pcVar19);
                }
              }
              FUN_0001557c(piVar5[3]);
            }
            iVar1 = 8;
            *(int *)(pdVar4 + 2) = 2;
LAB_000166d0:
            *(int *)(pdVar4 + 1) = iVar1;
            *(int *)((int)pdVar4 + 0xc) = 0;
            goto LAB_000166d6;
          }
          iVar1 = strcmp(pcVar15,"true");
          if (iVar1 == 0) {
            if (sVar17 == 0) {
              FUN_00016040(&pcStack_a0,pcVar15,__n,1,0);
            }
            *(int *)(pdVar4 + 2) = 0;
            uVar12 = 1;
LAB_00016744:
            iVar1 = 1;
            *(undefined1 *)pdVar4 = uVar12;
            goto LAB_000166d0;
          }
          iVar1 = strcmp(pcVar15,"false");
          if (iVar1 == 0) {
            if (sVar17 == 0) {
              FUN_00016040(&pcStack_a0,pcVar15,__n,1,0);
            }
            uVar12 = 0;
            *(int *)(pdVar4 + 2) = 0;
            goto LAB_00016744;
          }
          iVar1 = strcmp(pcVar15,"string");
          if ((iVar1 == 0) || (iVar1 = strcmp(pcVar15,"key"), iVar1 == 0)) {
            if (sVar17 == 0) {
              tStack_64.tm_sec = 0;
              tStack_64.tm_min = 0;
              tStack_64.tm_hour = 0;
              tStack_64.tm_mday = 0;
              iVar1 = FUN_00016040(&pcStack_a0,pcVar15,__n,0,&tStack_64);
              asStack_84[0] = sVar17;
              if (iVar1 == 0) goto LAB_000165d6;
              pvVar7 = (void *)FUN_0001558c(iVar1,1,asStack_84,0);
              FUN_0001557c(tStack_64.tm_mday);
              if (pvVar7 == (void *)0x0) goto LAB_00016544;
              iVar1 = strcmp(pcVar15,"key");
              if ((((iVar1 == 0) && (pvStack_bc == (void *)0x0)) && (pcVar20 != (char *)0x0)) &&
                 (iVar1 = plist_get_node_type(pcVar20), iVar1 == 5)) {
                free(pcVar15);
                plist_free(pcVar16);
                bVar21 = true;
                pvStack_bc = pvVar7;
                goto LAB_00016312;
              }
              *(void **)pdVar4 = pvVar7;
              *(size_t *)(pdVar4 + 1) = asStack_84[0];
              *(int *)((int)pdVar4 + 0xc) = 0;
            }
            else {
              pcVar19 = strdup("");
              pdVar4[1] = 0.0;
              *(char **)pdVar4 = pcVar19;
            }
            iVar1 = 3;
            goto LAB_00016590;
          }
          iVar1 = strcmp(pcVar15,"data");
          if (iVar1 == 0) {
            if (sVar17 == 0) {
              tStack_64.tm_sec = 0;
              tStack_64.tm_min = 0;
              tStack_64.tm_hour = 0;
              tStack_64.tm_mday = 0;
              piVar5 = (int *)FUN_00016040(&pcStack_a0,pcVar15,__n,1,&tStack_64);
              if (piVar5 == (int *)0x0) goto LAB_000165d6;
              if (*piVar5 != 0) {
                sStack_94 = sVar17;
                pvVar7 = (void *)FUN_0001558c(piVar5,0,0,&sStack_94);
                if (pvVar7 == (void *)0x0) goto LAB_000165d6;
                asStack_84[0] = piVar5[1];
                if (asStack_84[0] != 0) {
                  iVar1 = base64decode(pvVar7,asStack_84);
                  *(size_t *)(pdVar4 + 1) = asStack_84[0];
                  *(int *)((int)pdVar4 + 0xc) = 0;
                  *(int *)pdVar4 = iVar1;
                }
                if (sStack_94 != 0) {
                  free(pvVar7);
                }
              }
              FUN_0001557c(piVar5[3]);
            }
            iVar1 = 7;
            goto LAB_00016590;
          }
          iVar1 = strcmp(pcVar15,"date");
          if (iVar1 == 0) {
            if (sVar17 == 0) {
              iVar1 = 0;
              pcVar19 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              iVar22 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              sStack_94 = 0;
              pcStack_90 = pcVar19;
              iStack_8c = iVar3;
              iStack_88 = iVar22;
              piVar5 = (int *)FUN_00016040(&pcStack_a0,pcVar15,__n,1,&sStack_94);
              if (piVar5 == (int *)0x0) {
LAB_000168bc:
                iVar1 = iStack_88;
                goto LAB_000165d8;
              }
              if (*piVar5 == 0) {
                lVar25 = 0;
              }
              else {
                sStack_a8 = sVar17;
                sStack_a4 = sVar17;
                pcVar6 = (char *)FUN_0001558c(piVar5,0,&sStack_a4,&sStack_a8);
                if (pcVar6 == (char *)0x0) goto LAB_000168bc;
                if (sStack_a4 - 0xb < 0x15) {
                  __s = strncpy((char *)asStack_84,pcVar6,sStack_a4);
                  *(undefined1 *)((int)asStack_84 + piVar5[1]) = 0;
                  tStack_64.tm_sec = iVar1;
                  tStack_64.tm_min = (int)pcVar19;
                  tStack_64.tm_hour = iVar3;
                  tStack_64.tm_mday = iVar22;
                  tStack_64.tm_mon = iVar1;
                  tStack_64.tm_year = (int)pcVar19;
                  tStack_64.tm_wday = iVar1;
                  tStack_64.tm_yday = (int)pcVar19;
                  tStack_64.tm_isdst = iVar1;
                  tStack_64.tm_gmtoff = iVar1;
                  tStack_64.tm_zone = pcVar19;
                  strptime(__s,"%Y-%m-%dT%H:%M:%SZ",&tStack_64);
                  tStack_64.tm_isdst = sVar17;
                  lVar25 = timegm64(&tStack_64);
                }
                else {
                  lVar25 = 0;
                }
                if (sStack_a8 != 0) {
                  free(pcVar6);
                }
              }
              FUN_0001557c(piVar5[3]);
              dVar24 = (double)FUN_0001750c((int)(lVar25 + -0x3a4fc880),
                                            (int)((ulonglong)(lVar25 + -0x3a4fc880) >> 0x20));
              *pdVar4 = dVar24;
            }
            *(int *)(pdVar4 + 1) = 8;
            *(int *)((int)pdVar4 + 0xc) = 0;
            iVar1 = 6;
            goto LAB_00016590;
          }
          if (*pcVar15 != '/') {
            pcStack_a0 = pcStack_9c;
            goto LAB_00016544;
          }
          if ((pcVar14 == (char *)0x0) ||
             (iVar1 = strcmp(*(char **)pcVar14,pcVar15 + 1), iVar1 != 0)) goto LAB_00016544;
          pcVar18 = *(char **)(pcVar14 + 4);
          free(pcVar14);
          pcVar20 = *(char **)(pcVar20 + 0x1c);
          if (pcVar20 == (char *)0x0) goto LAB_0001649c;
        }
LAB_000169ec:
        free(pcVar15);
        free(pvStack_bc);
        plist_free(pcVar16);
        bVar21 = true;
        pvStack_bc = (void *)0x0;
        pcVar14 = pcVar18;
        goto LAB_00016312;
      }
      pcVar16 = (char *)0x0;
      if (!bVar21) goto LAB_00016544;
      if ((pcVar14 == (char *)0x0) || (iVar1 = strcmp(*(char **)pcVar14,pcVar15 + 1), iVar1 != 0))
      goto LAB_00016494;
      pcVar18 = *(char **)(pcVar14 + 4);
      free(pcVar14);
      free(pcVar15);
      pcVar14 = pcVar18;
      goto LAB_00016312;
    }
    free(pcVar15);
    if ((pcVar14 == (char *)0x0) && (*param_3 != 0)) goto LAB_00016336;
    pcVar15 = pcStack_a0;
    if (sVar17 != 0) goto LAB_0001635c;
    pcVar15 = malloc(8);
    if (pcVar15 == (char *)0x0) goto LAB_00016494;
    *(char **)pcVar15 = "plist";
    *(char **)(pcVar15 + 4) = pcVar14;
    bVar21 = false;
    pcVar14 = pcVar15;
  } while( true );
}

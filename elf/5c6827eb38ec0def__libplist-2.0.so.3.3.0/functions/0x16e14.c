// 功能：实现 plist_from_memory：处理相关业务逻辑；调用 plist_is_binary、memcmp、VectorShiftRight、CARRY4、FUN_000120a8，使用字符串 "bplist"，并访问全局量 LAB_000146ca，根据条件分支处理。
// 名称：plist_from_memory
// 地址：0x16e14
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void plist_from_memory(char *param_1,uint param_2,int *param_3)

{
  longlong lVar1;
  char **ppcVar2;
  double *pdVar3;
  int *piVar4;
  char *pcVar5;
  char *__src;
  char *__s;
  int iVar6;
  undefined *puVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  void *pvVar12;
  char *pcVar13;
  char *pcVar14;
  size_t sVar15;
  char *pcVar16;
  uint uVar17;
  void *pvVar18;
  size_t __n;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  bool bVar22;
  ulonglong uVar23;
  double dVar24;
  longlong lVar25;
  char *pcStack_bc;
  char *pcStack_ac;
  size_t sStack_a8;
  size_t sStack_a4;
  char *pcStack_a0;
  char *pcStack_9c;
  char *pcStack_98;
  size_t sStack_94;
  char *pcStack_90;
  uint uStack_8c;
  void *pvStack_88;
  size_t asStack_84 [5];
  uint uStack_70;
  char *pcStack_6c;
  int iStack_68;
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
  iVar6 = plist_is_binary();
  if (iVar6 != 0) {
    if (param_2 < 0x28) {
      return;
    }
    iVar6 = memcmp(param_1,"bplist",6);
    lVar25 = CONCAT44(tStack_64.tm_mon,tStack_64.tm_mday);
    if (((iVar6 == 0) && (param_1[6] == '0')) && (param_1[7] == '0')) {
      pcVar16 = param_1 + (param_2 - 0x20);
      uVar19 = *(uint *)(pcVar16 + 0xc);
      bStack_37 = pcVar16[6];
      uVar17 = *(uint *)(pcVar16 + 0x10);
      tStack_64.tm_gmtoff =
           uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
           uVar19 >> 0x18;
      uVar19 = *(uint *)(pcVar16 + 8);
      uVar20 = *(uint *)(pcVar16 + 0x14);
      cStack_38 = pcVar16[7];
      tStack_64.tm_zone =
           (char *)(uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                   uVar19 >> 0x18);
      uStack_70 = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                  uVar20 >> 0x18;
      pcStack_6c = (char *)(uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                            (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18);
      bVar22 = tStack_64.tm_zone <= pcStack_6c;
      if (pcStack_6c == tStack_64.tm_zone) {
        bVar22 = (uint)tStack_64.tm_gmtoff <= uStack_70;
      }
      if (!bVar22 &&
          ((tStack_64.tm_gmtoff != 0 || tStack_64.tm_zone != (char *)0x0) &&
          (cStack_38 != '\0' && bStack_37 != 0))) {
        uVar19 = *(uint *)(pcVar16 + 0x1c);
        pcVar21 = param_1 + 8;
        pcStack_34 = param_1 + (uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                                (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18);
        pcVar11 = pcVar21;
        if (pcVar21 <= pcStack_34) {
          pcVar11 = pcVar16;
        }
        if ((pcVar21 <= pcStack_34 && pcStack_34 <= pcVar16) && pcStack_34 != pcVar11) {
          tStack_64.tm_isdst = 0;
          uVar9 = CONCAT22(CONCAT11(bStack_37,bStack_37),CONCAT11(bStack_37,bStack_37));
          uVar23 = VectorShiftRight(CONCAT44(uVar9,uVar9),0x38);
          iStack_68 = (int)uVar23;
          tStack_64.tm_sec = (int)(uVar23 >> 0x20);
          if (tStack_64.tm_zone == (char *)0x0) {
            lVar1 = (ulonglong)(uint)tStack_64.tm_gmtoff * (uVar23 & 0xffffffff);
          }
          else {
            lVar25 = (ulonglong)(uint)bStack_37 * ZEXT48(tStack_64.tm_zone);
            tStack_64.tm_mday = (int)lVar25;
            tStack_64.tm_mon = (int)((ulonglong)lVar25 >> 0x20);
            lVar1 = (ulonglong)(uint)tStack_64.tm_gmtoff * (ulonglong)(uint)bStack_37;
            tStack_64.tm_hour = (int)((ulonglong)lVar1 >> 0x20);
            tStack_64.tm_min = (int)lVar1;
            if (tStack_64.tm_mon + (uint)CARRY4(tStack_64.tm_mday,tStack_64.tm_hour) == 0) {
              lVar1 = CONCAT44(tStack_64.tm_min,tStack_64.tm_min);
            }
            else {
              tStack_64.tm_isdst = 1;
              iStack_68 = iStack_68 * (int)tStack_64.tm_zone + tStack_64.tm_hour;
              lVar1 = CONCAT44(iStack_68,tStack_64.tm_min);
            }
          }
          if (((tStack_64.tm_isdst == 0) && (-1 < (int)lVar1)) &&
             (pcStack_34 + (int)lVar1 <= pcVar16)) {
            tStack_64.tm_year = (int)param_1;
            tStack_64.tm_yday = param_2;
            iStack_30 = tStack_64.tm_isdst;
            tStack_64._12_8_ = lVar25;
            iStack_2c = FUN_000120a8(0x10,(int)((ulonglong)lVar1 >> 0x20));
            if (iStack_2c != 0) {
              iVar6 = FUN_000153f4(&tStack_64.tm_year,uStack_70);
              *param_3 = iVar6;
              FUN_000120d4(iStack_2c);
            }
          }
        }
      }
    }
    return;
  }
  if (param_1 == (char *)0x0 || param_2 == 0) goto LAB_000146ca;
  pcStack_9c = param_1 + param_2;
  pcVar16 = (char *)0x0;
  pcStack_bc = pcVar16;
  pcStack_98 = pcVar16;
  if (param_1 < pcStack_9c) {
    bVar22 = false;
    pcStack_ac = (char *)0x0;
    pcVar21 = pcStack_9c;
    pcVar11 = pcVar16;
    pcStack_a0 = param_1;
    do {
      while( true ) {
        pcVar16 = param_1 + 1;
        pcVar14 = pcVar11;
        if ((0x17 < (byte)(*param_1 - 9)) ||
           (-1 < (int)((0x800013U >> (uint)(byte)(*param_1 - 9)) << 0x1f))) break;
        param_1 = pcVar16;
        pcStack_a0 = pcVar16;
        if (pcVar21 == pcVar16) goto joined_r0x000147c6;
      }
      if (pcVar21 <= param_1) {
LAB_000147a8:
        pcVar11 = pcVar14;
        pcVar14 = (char *)0x0;
        break;
      }
      if (*param_1 != '<') {
        uVar10 = 0;
        uVar9 = 4;
        puVar7 = &DAT_000190c8;
LAB_00014b06:
        pcVar21 = (char *)0x0;
        FUN_00013ac0(&pcStack_a0,puVar7,uVar9,uVar10);
        pcVar16 = (char *)0x0;
        pcStack_98 = pcStack_98 + 1;
LAB_000148f0:
        free(pcVar16);
        free(pcStack_bc);
        plist_free(pcVar21);
        goto joined_r0x00014898;
      }
      pcVar13 = param_1 + 1;
      pcStack_a0 = pcVar13;
      if (pcVar21 <= pcVar13) {
        pcVar21 = (char *)0x0;
        pcVar16 = (char *)0x0;
        pcStack_98 = (char *)0x1;
        goto LAB_000148f0;
      }
      if (param_1[1] == '?') {
        FUN_00013a60(&pcStack_a0,&DAT_000190d0,2,1);
        if ((pcStack_a0 <= pcStack_9c + -2) && (*pcStack_a0 == '?')) {
LAB_0001493c:
          if (pcStack_a0[1] == '>') {
            pcStack_a0 = pcStack_a0 + 2;
            param_1 = pcStack_a0;
            goto LAB_00014946;
          }
        }
LAB_000148e6:
        pcVar21 = (char *)0x0;
        pcVar16 = (char *)0x0;
        pcStack_98 = pcStack_98 + 1;
        goto LAB_000148f0;
      }
      if (param_1[1] == '!') {
        if ((int)pcVar21 - (int)pcVar13 < 4) {
LAB_00014ba4:
          uVar10 = 1;
          uVar9 = 5;
          puVar7 = &DAT_00018f90;
          goto LAB_00014b06;
        }
        if (((param_1[1] == '!') && (param_1[2] == '-')) && (param_1[3] == '-')) {
          pcStack_a0 = param_1 + 4;
          FUN_00013a60(&pcStack_a0,&DAT_00018f80,3);
          if (((pcStack_9c + -3 < pcStack_a0) || (*pcStack_a0 != '-')) ||
             ((pcStack_a0[1] != '-' || (pcStack_a0[2] != '>')))) goto LAB_000148e6;
          pcStack_a0 = pcStack_a0 + 3;
          param_1 = pcStack_a0;
        }
        else {
          if (((int)pcVar21 - (int)pcVar13 < 9) ||
             (iVar6 = strncmp(pcVar13,"!DOCTYPE",8), iVar6 != 0)) goto LAB_00014ba4;
          pcStack_a0 = param_1 + 9;
          if (pcStack_9c <= pcStack_a0) goto LAB_000147a8;
          ppcVar2 = &pcStack_a0;
          while( true ) {
            ppcVar2 = (char **)FUN_00013ac0(ppcVar2," \t\r\n[>",6,1);
            if (pcStack_9c <= pcStack_a0) goto LAB_000148e6;
            cVar8 = *pcStack_a0;
            if (cVar8 == '[') {
              FUN_00013a60(ppcVar2,&DAT_00019100,2,1);
              if ((pcStack_9c + -2 < pcStack_a0) || (*pcStack_a0 != ']')) goto LAB_000148e6;
              goto LAB_0001493c;
            }
            if (cVar8 == '>') break;
            while( true ) {
              pcVar16 = pcStack_a0 + 1;
              if ((0x17 < (byte)(cVar8 - 9)) ||
                 (-1 < (int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f))) break;
              pcStack_a0 = pcVar16;
              if (pcStack_9c == pcVar16) goto LAB_000147a8;
              cVar8 = *pcVar16;
            }
            if (pcStack_9c <= pcStack_a0) goto LAB_000147a8;
          }
          pcStack_a0 = pcStack_a0 + 1;
          param_1 = pcStack_a0;
        }
        goto LAB_00014946;
      }
      FUN_00013ac0(&pcStack_a0,&DAT_000190e8,6,0);
      param_1 = pcStack_a0;
      if (pcStack_9c <= pcStack_a0) goto LAB_000148e6;
      __n = (int)pcStack_a0 - (int)pcVar13;
      pcVar21 = (char *)0x0;
      pcVar16 = malloc(__n + 1);
      strncpy(pcVar16,pcVar13,__n);
      pcVar16[__n] = '\0';
      if ((*param_1 != '>') &&
         ((FUN_00013ac0(&pcStack_a0,&DAT_000190ec,2,1), pcStack_9c <= pcStack_a0 ||
          (param_1 = pcStack_a0, *pcStack_a0 != '>')))) goto LAB_0001497c;
      sVar15 = 0;
      if (param_1[-1] == '/') {
        sVar15 = 1;
        pcVar21 = param_1 + (-1 - (int)pcVar13);
        cVar8 = '/';
        if ((int)pcVar21 < (int)__n) {
          cVar8 = '\0';
        }
        if ((int)pcVar21 < (int)__n) {
          pcVar16[(int)pcVar21] = cVar8;
        }
      }
      param_1 = param_1 + 1;
      pcStack_a0 = param_1;
      iVar6 = strcmp(pcVar16,"plist");
      if (iVar6 != 0) {
        iVar6 = strcmp(pcVar16,"/plist");
        if (iVar6 == 0) {
          if (bVar22) {
            if (pcVar11 != (char *)0x0) {
              iVar6 = strcmp(*(char **)pcVar11,pcVar16 + 1);
              if (iVar6 == 0) {
                pcVar14 = *(char **)(pcVar11 + 4);
                free(pcVar11);
                free(pcVar16);
                goto LAB_00014946;
              }
              pcStack_98 = pcStack_98 + 1;
              pcVar21 = (char *)0x0;
              goto LAB_0001487c;
            }
            pcStack_98 = pcStack_98 + 1;
            pcVar21 = pcVar11;
            goto LAB_00014ac4;
          }
          pcStack_98 = pcStack_98 + 1;
          pcVar21 = (char *)0x0;
          goto LAB_000148f0;
        }
        pdVar3 = (double *)FUN_00016e54();
        pcVar21 = (char *)FUN_00016e44();
        iVar6 = strcmp(pcVar16,"dict");
        pcVar13 = pcVar21;
        if (iVar6 == 0) {
          *(undefined4 *)(pdVar3 + 2) = 5;
joined_r0x000149a8:
          if (pcVar21 != (char *)0x0) {
            if (*param_3 == 0) {
              iVar6 = *(int *)(pdVar3 + 2);
              *param_3 = (int)pcVar21;
              if (1 < iVar6 - 4U) {
                pcVar21 = (char *)0x0;
                goto LAB_000148f0;
              }
              if (sVar15 == 0) goto LAB_000149f4;
              pcVar13 = (char *)0x0;
              pcStack_ac = pcVar21;
            }
            else {
              if (pcStack_ac != (char *)0x0) {
                iVar6 = plist_get_node_type(pcStack_ac);
                if (iVar6 == 4) {
                  plist_array_append_item(pcStack_ac,pcVar21);
                }
                else {
                  if ((iVar6 != 5) || (pcStack_bc == (char *)0x0)) goto LAB_0001497c;
                  plist_dict_set_item(pcStack_ac,pcStack_bc,pcVar21);
                }
              }
              if (sVar15 == 0) {
                iVar6 = *(int *)(pdVar3 + 2);
                if (iVar6 - 4U < 2) {
LAB_000149f4:
                  pcVar14 = malloc(8);
                  if (pcVar14 == (char *)0x0) goto LAB_0001497c;
                  if (iVar6 == 5) {
                    pcVar13 = "dict";
                  }
                  else {
                    pcVar13 = "array";
                  }
                  *(char **)(pcVar14 + 4) = pcVar11;
                  *(char **)pcVar14 = pcVar13;
                  pcVar13 = (char *)0x0;
                  pcStack_ac = pcVar21;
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
LAB_00014a9a:
          bVar22 = true;
          free(pcVar16);
          free(pcStack_bc);
          plist_free(pcVar13);
          pcStack_bc = (char *)0x0;
          param_1 = pcStack_a0;
          goto LAB_00014946;
        }
        iVar6 = strcmp(pcVar16,"array");
        if (iVar6 == 0) {
          *(undefined4 *)(pdVar3 + 2) = 4;
          goto joined_r0x000149a8;
        }
        iVar6 = strcmp(pcVar16,"integer");
        if (iVar6 == 0) {
          if (sVar15 != 0) {
LAB_00014b34:
            sVar15 = 1;
            *pdVar3 = 0.0;
            *(undefined4 *)(pdVar3 + 1) = 8;
            *(undefined4 *)((int)pdVar3 + 0xc) = 0;
LAB_00014b48:
            *(undefined4 *)(pdVar3 + 2) = 1;
            goto joined_r0x000149a8;
          }
          tStack_64.tm_sec = 0;
          tStack_64.tm_min = 0;
          tStack_64.tm_hour = 0;
          tStack_64.tm_mday = 0;
          piVar4 = (int *)FUN_00013b1c(&pcStack_a0,pcVar16,__n,1,&tStack_64);
          if (piVar4 != (int *)0x0) {
            if (*piVar4 == 0) {
              pvVar18 = (void *)piVar4[3];
              if (pvVar18 == (void *)0x0) goto LAB_00014b34;
              bVar22 = true;
LAB_00014c8c:
              do {
                pvVar12 = *(void **)((int)pvVar18 + 0xc);
                free(pvVar18);
                pvVar18 = pvVar12;
              } while (pvVar12 != (void *)0x0);
              sVar15 = 0;
              if (bVar22) goto LAB_00014b34;
            }
            else {
              asStack_84[0] = sVar15;
              pcVar5 = (char *)FUN_000136b0(piVar4,0,0,asStack_84);
              if (pcVar5 == (char *)0x0) {
                pvVar18 = (void *)tStack_64.tm_mday;
                while (pvVar18 != (void *)0x0) {
                  pvVar12 = *(void **)((int)pvVar18 + 0xc);
                  free(pvVar18);
                  pvVar18 = pvVar12;
                }
                goto LAB_0001497c;
              }
              cVar8 = *pcVar5;
              if ((cVar8 - 0x2bU & 0xfd) == 0) {
                dVar24 = (double)strtoull(pcVar5 + 1,(char **)0x0,0);
                *pdVar3 = dVar24;
                if (cVar8 != '-') goto LAB_00014dc6;
                dVar24 = (double)CONCAT44(-(int)((ulonglong)dVar24 >> 0x20) -
                                          (uint)(SUB84(dVar24,0) != 0),-SUB84(dVar24,0));
LAB_00014c62:
                *pdVar3 = dVar24;
                *(undefined4 *)(pdVar3 + 1) = 8;
                *(undefined4 *)((int)pdVar3 + 0xc) = 0;
              }
              else {
                dVar24 = (double)strtoull(pcVar5,(char **)0x0,0);
                *pdVar3 = dVar24;
LAB_00014dc6:
                if (-1 < (longlong)dVar24) goto LAB_00014c62;
                *(undefined4 *)(pdVar3 + 1) = 0x10;
                *(undefined4 *)((int)pdVar3 + 0xc) = 0;
              }
              if (asStack_84[0] != 0) {
                free(pcVar5);
              }
              if ((void *)piVar4[3] != (void *)0x0) {
                bVar22 = false;
                pvVar18 = (void *)piVar4[3];
                goto LAB_00014c8c;
              }
            }
            goto LAB_00014b48;
          }
          pvVar18 = (void *)tStack_64.tm_mday;
          while (pvVar18 != (void *)0x0) {
            pvVar12 = *(void **)((int)pvVar18 + 0xc);
            free(pvVar18);
            pvVar18 = pvVar12;
          }
LAB_0001497c:
          pcStack_98 = pcStack_98 + 1;
        }
        else {
          iVar6 = strcmp(pcVar16,"real");
          if (iVar6 == 0) {
            if (sVar15 == 0) {
              tStack_64.tm_sec = 0;
              tStack_64.tm_min = 0;
              tStack_64.tm_hour = 0;
              tStack_64.tm_mday = 0;
              piVar4 = (int *)FUN_00013b1c(&pcStack_a0,pcVar16,__n,1,&tStack_64);
              if (piVar4 == (int *)0x0) {
                pvVar18 = (void *)tStack_64.tm_mday;
                while (pvVar18 != (void *)0x0) {
                  pvVar12 = *(void **)((int)pvVar18 + 0xc);
                  free(pvVar18);
                  pvVar18 = pvVar12;
                }
                goto LAB_0001497c;
              }
              if (*piVar4 != 0) {
                asStack_84[0] = sVar15;
                pcVar5 = (char *)FUN_000136b0(piVar4,0,0,asStack_84);
                if (pcVar5 == (char *)0x0) {
                  pvVar18 = (void *)tStack_64.tm_mday;
                  while (pvVar18 != (void *)0x0) {
                    pvVar12 = *(void **)((int)pvVar18 + 0xc);
                    free(pvVar18);
                    pvVar18 = pvVar12;
                  }
                  goto LAB_0001497c;
                }
                dVar24 = strtod(pcVar5,(char **)0x0);
                *pdVar3 = dVar24;
                if (asStack_84[0] != 0) {
                  free(pcVar5);
                }
              }
              if ((void *)piVar4[3] != (void *)0x0) {
                pvVar18 = (void *)piVar4[3];
                do {
                  pvVar12 = *(void **)((int)pvVar18 + 0xc);
                  free(pvVar18);
                  pvVar18 = pvVar12;
                } while (pvVar12 != (void *)0x0);
              }
            }
            *(undefined4 *)(pdVar3 + 2) = 2;
            *(undefined4 *)(pdVar3 + 1) = 8;
            *(undefined4 *)((int)pdVar3 + 0xc) = 0;
            goto joined_r0x000149a8;
          }
          iVar6 = strcmp(pcVar16,"true");
          if (iVar6 == 0) {
            if (sVar15 == 0) {
              FUN_00013b1c(&pcStack_a0,pcVar16,__n,1,0);
            }
            *(undefined4 *)(pdVar3 + 2) = 0;
            *(undefined1 *)pdVar3 = 1;
            *(undefined4 *)(pdVar3 + 1) = 1;
            *(undefined4 *)((int)pdVar3 + 0xc) = 0;
            goto joined_r0x000149a8;
          }
          iVar6 = strcmp(pcVar16,"false");
          if (iVar6 == 0) {
            if (sVar15 == 0) {
              FUN_00013b1c(&pcStack_a0,pcVar16,__n,1,0);
            }
            *(undefined4 *)(pdVar3 + 2) = 0;
            *(undefined1 *)pdVar3 = 0;
            *(undefined4 *)(pdVar3 + 1) = 1;
            *(undefined4 *)((int)pdVar3 + 0xc) = 0;
            goto joined_r0x000149a8;
          }
          iVar6 = strcmp(pcVar16,"string");
          if ((iVar6 == 0) || (iVar6 = strcmp(pcVar16,"key"), iVar6 == 0)) {
            if (sVar15 == 0) {
              tStack_64.tm_sec = 0;
              tStack_64.tm_min = 0;
              tStack_64.tm_hour = 0;
              tStack_64.tm_mday = 0;
              iVar6 = FUN_00013b1c(&pcStack_a0,pcVar16,__n,0,&tStack_64);
              if (iVar6 == 0) {
                pvVar18 = (void *)tStack_64.tm_mday;
                asStack_84[0] = sVar15;
                while (pvVar18 != (void *)0x0) {
                  pvVar12 = *(void **)((int)pvVar18 + 0xc);
                  free(pvVar18);
                  pvVar18 = pvVar12;
                }
                goto LAB_0001497c;
              }
              asStack_84[0] = sVar15;
              pcVar5 = (char *)FUN_000136b0(iVar6,1,asStack_84,0);
              if ((void *)tStack_64.tm_mday != (void *)0x0) {
                pvVar18 = (void *)tStack_64.tm_mday;
                do {
                  pvVar12 = *(void **)((int)pvVar18 + 0xc);
                  free(pvVar18);
                  pvVar18 = pvVar12;
                } while (pvVar12 != (void *)0x0);
              }
              if (pcVar5 == (char *)0x0) goto LAB_0001497c;
              iVar6 = strcmp(pcVar16,"key");
              if (((pcStack_bc == (char *)0x0 && iVar6 == 0) && (pcStack_ac != (char *)0x0)) &&
                 (iVar6 = plist_get_node_type(pcStack_ac), iVar6 == 5)) {
                free(pcVar16);
                plist_free(pcVar21);
                bVar22 = true;
                param_1 = pcStack_a0;
                pcStack_bc = pcVar5;
                goto LAB_00014946;
              }
              *(char **)pdVar3 = pcVar5;
              *(size_t *)(pdVar3 + 1) = asStack_84[0];
              *(undefined4 *)((int)pdVar3 + 0xc) = 0;
            }
            else {
              pcVar5 = strdup("");
              pdVar3[1] = 0.0;
              *(char **)pdVar3 = pcVar5;
            }
            *(undefined4 *)(pdVar3 + 2) = 3;
            goto joined_r0x000149a8;
          }
          iVar6 = strcmp(pcVar16,"data");
          if (iVar6 == 0) {
            if (sVar15 == 0) {
              tStack_64.tm_sec = 0;
              tStack_64.tm_min = 0;
              tStack_64.tm_hour = 0;
              tStack_64.tm_mday = 0;
              piVar4 = (int *)FUN_00013b1c(&pcStack_a0,pcVar16,__n,1,&tStack_64);
              if (piVar4 == (int *)0x0) {
                pvVar18 = (void *)tStack_64.tm_mday;
                while (pvVar18 != (void *)0x0) {
                  pvVar12 = *(void **)((int)pvVar18 + 0xc);
                  free(pvVar18);
                  pvVar18 = pvVar12;
                }
                goto LAB_0001497c;
              }
              if (*piVar4 != 0) {
                sStack_94 = sVar15;
                pvVar18 = (void *)FUN_000136b0(piVar4,0,0,&sStack_94);
                if (pvVar18 == (void *)0x0) {
                  pvVar18 = (void *)tStack_64.tm_mday;
                  while (pvVar18 != (void *)0x0) {
                    pvVar12 = *(void **)((int)pvVar18 + 0xc);
                    free(pvVar18);
                    pvVar18 = pvVar12;
                  }
                  goto LAB_0001497c;
                }
                asStack_84[0] = piVar4[1];
                if (asStack_84[0] != 0) {
                  uVar9 = FUN_00011d2c(pvVar18,asStack_84);
                  *(size_t *)(pdVar3 + 1) = asStack_84[0];
                  *(undefined4 *)((int)pdVar3 + 0xc) = 0;
                  *(undefined4 *)pdVar3 = uVar9;
                }
                if (sStack_94 != 0) {
                  free(pvVar18);
                }
              }
              pvVar18 = (void *)piVar4[3];
              while (pvVar18 != (void *)0x0) {
                pvVar12 = *(void **)((int)pvVar18 + 0xc);
                free(pvVar18);
                pvVar18 = pvVar12;
              }
            }
            *(undefined4 *)(pdVar3 + 2) = 7;
            goto joined_r0x000149a8;
          }
          iVar6 = strcmp(pcVar16,"date");
          if (iVar6 == 0) {
            if (sVar15 == 0) {
              iVar6 = 0;
              pcVar5 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uVar19 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              pvVar18 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              sStack_94 = 0;
              pcStack_90 = pcVar5;
              uStack_8c = uVar19;
              pvStack_88 = pvVar18;
              piVar4 = (int *)FUN_00013b1c(&pcStack_a0,pcVar16,__n,1,&sStack_94);
              if (piVar4 == (int *)0x0) {
                pvVar18 = pvStack_88;
                while (pvVar18 != (void *)0x0) {
                  pvVar12 = *(void **)((int)pvVar18 + 0xc);
                  free(pvVar18);
                  pvVar18 = pvVar12;
                }
                goto LAB_0001497c;
              }
              if (*piVar4 == 0) {
                lVar25 = 0;
              }
              else {
                sStack_a8 = sVar15;
                sStack_a4 = sVar15;
                __src = (char *)FUN_000136b0(piVar4,0,&sStack_a4,&sStack_a8);
                if (__src == (char *)0x0) {
                  pvVar18 = pvStack_88;
                  while (pvVar18 != (void *)0x0) {
                    pvVar12 = *(void **)((int)pvVar18 + 0xc);
                    free(pvVar18);
                    pvVar18 = pvVar12;
                  }
                  goto LAB_0001497c;
                }
                if (sStack_a4 - 0xb < 0x15) {
                  __s = strncpy((char *)asStack_84,__src,sStack_a4);
                  tStack_64.tm_sec = iVar6;
                  tStack_64.tm_min = (int)pcVar5;
                  tStack_64.tm_hour = uVar19;
                  tStack_64.tm_mday = (int)pvVar18;
                  *(undefined1 *)((int)asStack_84 + piVar4[1]) = 0;
                  tStack_64.tm_mon = iVar6;
                  tStack_64.tm_year = (int)pcVar5;
                  tStack_64.tm_wday = iVar6;
                  tStack_64.tm_yday = (int)pcVar5;
                  tStack_64.tm_isdst = iVar6;
                  tStack_64.tm_gmtoff = iVar6;
                  tStack_64.tm_zone = pcVar5;
                  strptime(__s,"%Y-%m-%dT%H:%M:%SZ",&tStack_64);
                  tStack_64.tm_isdst = sVar15;
                  lVar25 = FUN_000126bc(&tStack_64);
                }
                else {
                  lVar25 = 0;
                }
                if (sStack_a8 != 0) {
                  free(__src);
                }
              }
              pvVar18 = (void *)piVar4[3];
              while (pvVar18 != (void *)0x0) {
                pvVar12 = *(void **)((int)pvVar18 + 0xc);
                free(pvVar18);
                pvVar18 = pvVar12;
              }
              dVar24 = (double)FUN_000187d8((int)(lVar25 + -0x3a4fc880),
                                            (int)((ulonglong)(lVar25 + -0x3a4fc880) >> 0x20));
              *pdVar3 = dVar24;
            }
            *(undefined4 *)(pdVar3 + 1) = 8;
            *(undefined4 *)((int)pdVar3 + 0xc) = 0;
            *(undefined4 *)(pdVar3 + 2) = 6;
            goto joined_r0x000149a8;
          }
          if (*pcVar16 == '/') {
            if (pcVar11 != (char *)0x0) {
              iVar6 = strcmp(*(char **)pcVar11,pcVar16 + 1);
              if (iVar6 == 0) {
                pcVar14 = *(char **)(pcVar11 + 4);
                free(pcVar11);
                pcStack_ac = *(char **)(pcStack_ac + 0x10);
                if (pcStack_ac != (char *)0x0) goto LAB_00014a9a;
                pcVar11 = pcVar14;
                goto LAB_000148f0;
              }
              pcStack_98 = pcStack_98 + 1;
              goto LAB_0001487c;
            }
            pcStack_98 = pcStack_98 + 1;
            goto LAB_00014ac4;
          }
          pcStack_98 = pcStack_98 + 1;
          pcStack_a0 = pcStack_9c;
        }
        goto LAB_000148f0;
      }
      free(pcVar16);
      if ((pcVar11 == (char *)0x0) && (pcVar16 = pcVar11, *param_3 != 0)) goto LAB_00014ac2;
      if (sVar15 != 0) goto LAB_000148e6;
      pcVar14 = malloc(8);
      pcVar21 = (char *)0x0;
      pcVar16 = (char *)0x0;
      if (pcVar14 == (char *)0x0) goto LAB_0001497c;
      *(char **)(pcVar14 + 4) = pcVar11;
      *(char **)pcVar14 = "plist";
      bVar22 = false;
LAB_00014946:
      if (pcStack_9c <= param_1) goto LAB_000147a8;
      pcVar21 = pcStack_9c;
      pcVar11 = pcVar14;
    } while (pcStack_98 == (char *)0x0);
joined_r0x000147c6:
    pcVar16 = pcVar14;
    if (pcVar11 == (char *)0x0) {
LAB_00014ac2:
      pcVar21 = pcVar16;
      goto LAB_00014ac4;
    }
    pcVar21 = (char *)0x0;
    pcVar16 = (char *)0x0;
    pcStack_98 = pcStack_98 + 1;
LAB_0001487c:
    free(pcVar16);
    free(pcStack_bc);
    plist_free(pcVar21);
    pcVar16 = *(char **)(pcVar11 + 4);
    free(pcVar11);
    pcVar11 = pcVar16;
joined_r0x00014898:
    while (pcVar11 != (char *)0x0) {
      pcVar16 = *(char **)((int)pcVar11 + 4);
      free(pcVar11);
      pcVar11 = pcVar16;
    }
  }
  else {
    pcVar21 = pcVar16;
    pcStack_a0 = param_1;
LAB_00014ac4:
    free(pcVar16);
    free(pcStack_bc);
    plist_free(pcVar21);
  }
  if (pcStack_98 == (char *)0x0) {
    return;
  }
  plist_free(*param_3);
LAB_000146ca:
  *param_3 = 0;
  return;
}

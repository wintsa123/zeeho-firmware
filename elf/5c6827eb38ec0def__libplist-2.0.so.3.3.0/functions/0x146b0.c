// 功能：实现 plist_from_xml：处理相关业务逻辑；调用 FUN_00013ac0、free、plist_free、FUN_00013a60、strncmp，使用字符串 "!DOCTYPE"，并访问全局量 LAB_000146ca，根据条件分支处理。
// 名称：plist_from_xml
// 地址：0x146b0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void plist_from_xml(char *param_1,int param_2,int *param_3)

{
  int iVar1;
  char **ppcVar2;
  double *pdVar3;
  int *piVar4;
  char *pcVar5;
  char *__src;
  char *__s;
  undefined *puVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *__ptr;
  void *pvVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  char *pcVar14;
  char *pcVar15;
  size_t sVar16;
  void *pvVar17;
  size_t __n;
  int iVar18;
  double dVar19;
  longlong lVar20;
  char *local_bc;
  char *local_ac;
  size_t local_a8;
  size_t local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;
  size_t local_94;
  char *pcStack_90;
  int iStack_8c;
  void *local_88;
  size_t local_84 [8];
  tm local_64;

  if (param_1 == (char *)0x0 || param_2 == 0) goto LAB_000146ca;
  local_9c = param_1 + param_2;
  pcVar11 = (char *)0x0;
  local_bc = pcVar11;
  local_98 = pcVar11;
  if (param_1 < local_9c) {
    bVar13 = false;
    local_ac = (char *)0x0;
    pcVar14 = local_9c;
    __ptr = pcVar11;
    local_a0 = param_1;
    do {
      while( true ) {
        pcVar11 = param_1 + 1;
        pcVar15 = __ptr;
        if ((0x17 < (byte)(*param_1 - 9)) ||
           (-1 < (int)((0x800013U >> (uint)(byte)(*param_1 - 9)) << 0x1f))) break;
        param_1 = pcVar11;
        local_a0 = pcVar11;
        if (pcVar14 == pcVar11) goto joined_r0x000147c6;
      }
      if (pcVar14 <= param_1) {
LAB_000147a8:
        __ptr = pcVar15;
        pcVar15 = (char *)0x0;
        break;
      }
      if (*param_1 != '<') {
        uVar9 = 0;
        uVar8 = 4;
        puVar6 = &DAT_000190c8;
LAB_00014b06:
        pcVar14 = (char *)0x0;
        FUN_00013ac0(&local_a0,puVar6,uVar8,uVar9);
        pcVar11 = (char *)0x0;
        local_98 = local_98 + 1;
LAB_000148f0:
        free(pcVar11);
        free(local_bc);
        plist_free(pcVar14);
        goto joined_r0x00014898;
      }
      pcVar12 = param_1 + 1;
      local_a0 = pcVar12;
      if (pcVar14 <= pcVar12) {
        pcVar14 = (char *)0x0;
        pcVar11 = (char *)0x0;
        local_98 = (char *)0x1;
        goto LAB_000148f0;
      }
      if (param_1[1] == '?') {
        FUN_00013a60(&local_a0,&DAT_000190d0,2,1);
        if ((local_a0 <= local_9c + -2) && (*local_a0 == '?')) {
LAB_0001493c:
          if (local_a0[1] == '>') {
            local_a0 = local_a0 + 2;
            param_1 = local_a0;
            goto LAB_00014946;
          }
        }
LAB_000148e6:
        pcVar14 = (char *)0x0;
        pcVar11 = (char *)0x0;
        local_98 = local_98 + 1;
        goto LAB_000148f0;
      }
      if (param_1[1] == '!') {
        if ((int)pcVar14 - (int)pcVar12 < 4) {
LAB_00014ba4:
          uVar9 = 1;
          uVar8 = 5;
          puVar6 = &DAT_00018f90;
          goto LAB_00014b06;
        }
        if (((param_1[1] == '!') && (param_1[2] == '-')) && (param_1[3] == '-')) {
          local_a0 = param_1 + 4;
          FUN_00013a60(&local_a0,&DAT_00018f80,3);
          if (((local_9c + -3 < local_a0) || (*local_a0 != '-')) ||
             ((local_a0[1] != '-' || (local_a0[2] != '>')))) goto LAB_000148e6;
          local_a0 = local_a0 + 3;
          param_1 = local_a0;
        }
        else {
          if (((int)pcVar14 - (int)pcVar12 < 9) ||
             (iVar1 = strncmp(pcVar12,"!DOCTYPE",8), iVar1 != 0)) goto LAB_00014ba4;
          local_a0 = param_1 + 9;
          if (local_9c <= local_a0) goto LAB_000147a8;
          ppcVar2 = &local_a0;
          while( true ) {
            ppcVar2 = (char **)FUN_00013ac0(ppcVar2," \t\r\n[>",6,1);
            if (local_9c <= local_a0) goto LAB_000148e6;
            cVar7 = *local_a0;
            if (cVar7 == '[') {
              FUN_00013a60(ppcVar2,&DAT_00019100,2,1);
              if ((local_9c + -2 < local_a0) || (*local_a0 != ']')) goto LAB_000148e6;
              goto LAB_0001493c;
            }
            if (cVar7 == '>') break;
            while( true ) {
              pcVar11 = local_a0 + 1;
              if ((0x17 < (byte)(cVar7 - 9)) ||
                 (-1 < (int)((0x800013U >> (uint)(byte)(cVar7 - 9)) << 0x1f))) break;
              local_a0 = pcVar11;
              if (local_9c == pcVar11) goto LAB_000147a8;
              cVar7 = *pcVar11;
            }
            if (local_9c <= local_a0) goto LAB_000147a8;
          }
          local_a0 = local_a0 + 1;
          param_1 = local_a0;
        }
        goto LAB_00014946;
      }
      FUN_00013ac0(&local_a0,&DAT_000190e8,6,0);
      param_1 = local_a0;
      if (local_9c <= local_a0) goto LAB_000148e6;
      __n = (int)local_a0 - (int)pcVar12;
      pcVar14 = (char *)0x0;
      pcVar11 = malloc(__n + 1);
      strncpy(pcVar11,pcVar12,__n);
      pcVar11[__n] = '\0';
      if ((*param_1 != '>') &&
         ((FUN_00013ac0(&local_a0,&DAT_000190ec,2,1), local_9c <= local_a0 ||
          (param_1 = local_a0, *local_a0 != '>')))) goto LAB_0001497c;
      sVar16 = 0;
      if (param_1[-1] == '/') {
        sVar16 = 1;
        pcVar14 = param_1 + (-1 - (int)pcVar12);
        cVar7 = '/';
        if ((int)pcVar14 < (int)__n) {
          cVar7 = '\0';
        }
        if ((int)pcVar14 < (int)__n) {
          pcVar11[(int)pcVar14] = cVar7;
        }
      }
      param_1 = param_1 + 1;
      local_a0 = param_1;
      iVar1 = strcmp(pcVar11,"plist");
      if (iVar1 != 0) {
        iVar1 = strcmp(pcVar11,"/plist");
        if (iVar1 == 0) {
          if (bVar13) {
            if (__ptr != (char *)0x0) {
              iVar1 = strcmp(*(char **)__ptr,pcVar11 + 1);
              if (iVar1 == 0) {
                pcVar15 = *(char **)(__ptr + 4);
                free(__ptr);
                free(pcVar11);
                goto LAB_00014946;
              }
              local_98 = local_98 + 1;
              pcVar14 = (char *)0x0;
              goto LAB_0001487c;
            }
            local_98 = local_98 + 1;
            pcVar14 = __ptr;
            goto LAB_00014ac4;
          }
          local_98 = local_98 + 1;
          pcVar14 = (char *)0x0;
          goto LAB_000148f0;
        }
        pdVar3 = (double *)FUN_00016e54();
        pcVar14 = (char *)FUN_00016e44();
        iVar1 = strcmp(pcVar11,"dict");
        pcVar12 = pcVar14;
        if (iVar1 == 0) {
          *(undefined4 *)(pdVar3 + 2) = 5;
joined_r0x000149a8:
          if (pcVar14 != (char *)0x0) {
            if (*param_3 == 0) {
              iVar1 = *(int *)(pdVar3 + 2);
              *param_3 = (int)pcVar14;
              if (1 < iVar1 - 4U) {
                pcVar14 = (char *)0x0;
                goto LAB_000148f0;
              }
              if (sVar16 == 0) goto LAB_000149f4;
              pcVar12 = (char *)0x0;
              local_ac = pcVar14;
            }
            else {
              if (local_ac != (char *)0x0) {
                iVar1 = plist_get_node_type(local_ac);
                if (iVar1 == 4) {
                  plist_array_append_item(local_ac,pcVar14);
                }
                else {
                  if ((iVar1 != 5) || (local_bc == (char *)0x0)) goto LAB_0001497c;
                  plist_dict_set_item(local_ac,local_bc,pcVar14);
                }
              }
              if (sVar16 == 0) {
                iVar1 = *(int *)(pdVar3 + 2);
                if (iVar1 - 4U < 2) {
LAB_000149f4:
                  pcVar15 = malloc(8);
                  if (pcVar15 == (char *)0x0) goto LAB_0001497c;
                  if (iVar1 == 5) {
                    pcVar12 = "dict";
                  }
                  else {
                    pcVar12 = "array";
                  }
                  *(char **)(pcVar15 + 4) = __ptr;
                  *(char **)pcVar15 = pcVar12;
                  pcVar12 = (char *)0x0;
                  local_ac = pcVar14;
                }
                else {
                  pcVar12 = (char *)0x0;
                }
              }
              else {
                pcVar12 = (char *)0x0;
              }
            }
          }
LAB_00014a9a:
          bVar13 = true;
          free(pcVar11);
          free(local_bc);
          plist_free(pcVar12);
          local_bc = (char *)0x0;
          param_1 = local_a0;
          goto LAB_00014946;
        }
        iVar1 = strcmp(pcVar11,"array");
        if (iVar1 == 0) {
          *(undefined4 *)(pdVar3 + 2) = 4;
          goto joined_r0x000149a8;
        }
        iVar1 = strcmp(pcVar11,"integer");
        if (iVar1 == 0) {
          if (sVar16 != 0) {
LAB_00014b34:
            sVar16 = 1;
            *pdVar3 = 0.0;
            *(undefined4 *)(pdVar3 + 1) = 8;
            *(undefined4 *)((int)pdVar3 + 0xc) = 0;
LAB_00014b48:
            *(undefined4 *)(pdVar3 + 2) = 1;
            goto joined_r0x000149a8;
          }
          local_64.tm_sec = 0;
          local_64.tm_min = 0;
          local_64.tm_hour = 0;
          local_64.tm_mday = 0;
          piVar4 = (int *)FUN_00013b1c(&local_a0,pcVar11,__n,1,&local_64);
          if (piVar4 != (int *)0x0) {
            if (*piVar4 == 0) {
              pvVar17 = (void *)piVar4[3];
              if (pvVar17 == (void *)0x0) goto LAB_00014b34;
              bVar13 = true;
LAB_00014c8c:
              do {
                pvVar10 = *(void **)((int)pvVar17 + 0xc);
                free(pvVar17);
                pvVar17 = pvVar10;
              } while (pvVar10 != (void *)0x0);
              sVar16 = 0;
              if (bVar13) goto LAB_00014b34;
            }
            else {
              local_84[0] = sVar16;
              pcVar5 = (char *)FUN_000136b0(piVar4,0,0,local_84);
              if (pcVar5 == (char *)0x0) {
                pvVar17 = (void *)local_64.tm_mday;
                while (pvVar17 != (void *)0x0) {
                  pvVar10 = *(void **)((int)pvVar17 + 0xc);
                  free(pvVar17);
                  pvVar17 = pvVar10;
                }
                goto LAB_0001497c;
              }
              cVar7 = *pcVar5;
              if ((cVar7 - 0x2bU & 0xfd) == 0) {
                dVar19 = (double)strtoull(pcVar5 + 1,(char **)0x0,0);
                *pdVar3 = dVar19;
                if (cVar7 != '-') goto LAB_00014dc6;
                dVar19 = (double)CONCAT44(-(int)((ulonglong)dVar19 >> 0x20) -
                                          (uint)(SUB84(dVar19,0) != 0),-SUB84(dVar19,0));
LAB_00014c62:
                *pdVar3 = dVar19;
                *(undefined4 *)(pdVar3 + 1) = 8;
                *(undefined4 *)((int)pdVar3 + 0xc) = 0;
              }
              else {
                dVar19 = (double)strtoull(pcVar5,(char **)0x0,0);
                *pdVar3 = dVar19;
LAB_00014dc6:
                if (-1 < (longlong)dVar19) goto LAB_00014c62;
                *(undefined4 *)(pdVar3 + 1) = 0x10;
                *(undefined4 *)((int)pdVar3 + 0xc) = 0;
              }
              if (local_84[0] != 0) {
                free(pcVar5);
              }
              if ((void *)piVar4[3] != (void *)0x0) {
                bVar13 = false;
                pvVar17 = (void *)piVar4[3];
                goto LAB_00014c8c;
              }
            }
            goto LAB_00014b48;
          }
          pvVar17 = (void *)local_64.tm_mday;
          while (pvVar17 != (void *)0x0) {
            pvVar10 = *(void **)((int)pvVar17 + 0xc);
            free(pvVar17);
            pvVar17 = pvVar10;
          }
LAB_0001497c:
          local_98 = local_98 + 1;
        }
        else {
          iVar1 = strcmp(pcVar11,"real");
          if (iVar1 == 0) {
            if (sVar16 == 0) {
              local_64.tm_sec = 0;
              local_64.tm_min = 0;
              local_64.tm_hour = 0;
              local_64.tm_mday = 0;
              piVar4 = (int *)FUN_00013b1c(&local_a0,pcVar11,__n,1,&local_64);
              if (piVar4 == (int *)0x0) {
                pvVar17 = (void *)local_64.tm_mday;
                while (pvVar17 != (void *)0x0) {
                  pvVar10 = *(void **)((int)pvVar17 + 0xc);
                  free(pvVar17);
                  pvVar17 = pvVar10;
                }
                goto LAB_0001497c;
              }
              if (*piVar4 != 0) {
                local_84[0] = sVar16;
                pcVar5 = (char *)FUN_000136b0(piVar4,0,0,local_84);
                if (pcVar5 == (char *)0x0) {
                  pvVar17 = (void *)local_64.tm_mday;
                  while (pvVar17 != (void *)0x0) {
                    pvVar10 = *(void **)((int)pvVar17 + 0xc);
                    free(pvVar17);
                    pvVar17 = pvVar10;
                  }
                  goto LAB_0001497c;
                }
                dVar19 = strtod(pcVar5,(char **)0x0);
                *pdVar3 = dVar19;
                if (local_84[0] != 0) {
                  free(pcVar5);
                }
              }
              if ((void *)piVar4[3] != (void *)0x0) {
                pvVar17 = (void *)piVar4[3];
                do {
                  pvVar10 = *(void **)((int)pvVar17 + 0xc);
                  free(pvVar17);
                  pvVar17 = pvVar10;
                } while (pvVar10 != (void *)0x0);
              }
            }
            *(undefined4 *)(pdVar3 + 2) = 2;
            *(undefined4 *)(pdVar3 + 1) = 8;
            *(undefined4 *)((int)pdVar3 + 0xc) = 0;
            goto joined_r0x000149a8;
          }
          iVar1 = strcmp(pcVar11,"true");
          if (iVar1 == 0) {
            if (sVar16 == 0) {
              FUN_00013b1c(&local_a0,pcVar11,__n,1,0);
            }
            *(undefined4 *)(pdVar3 + 2) = 0;
            *(undefined1 *)pdVar3 = 1;
            *(undefined4 *)(pdVar3 + 1) = 1;
            *(undefined4 *)((int)pdVar3 + 0xc) = 0;
            goto joined_r0x000149a8;
          }
          iVar1 = strcmp(pcVar11,"false");
          if (iVar1 == 0) {
            if (sVar16 == 0) {
              FUN_00013b1c(&local_a0,pcVar11,__n,1,0);
            }
            *(undefined4 *)(pdVar3 + 2) = 0;
            *(undefined1 *)pdVar3 = 0;
            *(undefined4 *)(pdVar3 + 1) = 1;
            *(undefined4 *)((int)pdVar3 + 0xc) = 0;
            goto joined_r0x000149a8;
          }
          iVar1 = strcmp(pcVar11,"string");
          if ((iVar1 == 0) || (iVar1 = strcmp(pcVar11,"key"), iVar1 == 0)) {
            if (sVar16 == 0) {
              local_64.tm_sec = 0;
              local_64.tm_min = 0;
              local_64.tm_hour = 0;
              local_64.tm_mday = 0;
              iVar1 = FUN_00013b1c(&local_a0,pcVar11,__n,0,&local_64);
              if (iVar1 == 0) {
                pvVar17 = (void *)local_64.tm_mday;
                local_84[0] = sVar16;
                while (pvVar17 != (void *)0x0) {
                  pvVar10 = *(void **)((int)pvVar17 + 0xc);
                  free(pvVar17);
                  pvVar17 = pvVar10;
                }
                goto LAB_0001497c;
              }
              local_84[0] = sVar16;
              pcVar5 = (char *)FUN_000136b0(iVar1,1,local_84,0);
              if ((void *)local_64.tm_mday != (void *)0x0) {
                pvVar17 = (void *)local_64.tm_mday;
                do {
                  pvVar10 = *(void **)((int)pvVar17 + 0xc);
                  free(pvVar17);
                  pvVar17 = pvVar10;
                } while (pvVar10 != (void *)0x0);
              }
              if (pcVar5 == (char *)0x0) goto LAB_0001497c;
              iVar1 = strcmp(pcVar11,"key");
              if (((local_bc == (char *)0x0 && iVar1 == 0) && (local_ac != (char *)0x0)) &&
                 (iVar1 = plist_get_node_type(local_ac), iVar1 == 5)) {
                free(pcVar11);
                plist_free(pcVar14);
                bVar13 = true;
                param_1 = local_a0;
                local_bc = pcVar5;
                goto LAB_00014946;
              }
              *(char **)pdVar3 = pcVar5;
              *(size_t *)(pdVar3 + 1) = local_84[0];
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
          iVar1 = strcmp(pcVar11,"data");
          if (iVar1 == 0) {
            if (sVar16 == 0) {
              local_64.tm_sec = 0;
              local_64.tm_min = 0;
              local_64.tm_hour = 0;
              local_64.tm_mday = 0;
              piVar4 = (int *)FUN_00013b1c(&local_a0,pcVar11,__n,1,&local_64);
              if (piVar4 == (int *)0x0) {
                pvVar17 = (void *)local_64.tm_mday;
                while (pvVar17 != (void *)0x0) {
                  pvVar10 = *(void **)((int)pvVar17 + 0xc);
                  free(pvVar17);
                  pvVar17 = pvVar10;
                }
                goto LAB_0001497c;
              }
              if (*piVar4 != 0) {
                local_94 = sVar16;
                pvVar17 = (void *)FUN_000136b0(piVar4,0,0,&local_94);
                if (pvVar17 == (void *)0x0) {
                  pvVar17 = (void *)local_64.tm_mday;
                  while (pvVar17 != (void *)0x0) {
                    pvVar10 = *(void **)((int)pvVar17 + 0xc);
                    free(pvVar17);
                    pvVar17 = pvVar10;
                  }
                  goto LAB_0001497c;
                }
                local_84[0] = piVar4[1];
                if (local_84[0] != 0) {
                  uVar8 = FUN_00011d2c(pvVar17,local_84);
                  *(size_t *)(pdVar3 + 1) = local_84[0];
                  *(undefined4 *)((int)pdVar3 + 0xc) = 0;
                  *(undefined4 *)pdVar3 = uVar8;
                }
                if (local_94 != 0) {
                  free(pvVar17);
                }
              }
              pvVar17 = (void *)piVar4[3];
              while (pvVar17 != (void *)0x0) {
                pvVar10 = *(void **)((int)pvVar17 + 0xc);
                free(pvVar17);
                pvVar17 = pvVar10;
              }
            }
            *(undefined4 *)(pdVar3 + 2) = 7;
            goto joined_r0x000149a8;
          }
          iVar1 = strcmp(pcVar11,"date");
          if (iVar1 == 0) {
            if (sVar16 == 0) {
              iVar1 = 0;
              pcVar5 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              iVar18 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              pvVar17 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_94 = 0;
              pcStack_90 = pcVar5;
              iStack_8c = iVar18;
              local_88 = pvVar17;
              piVar4 = (int *)FUN_00013b1c(&local_a0,pcVar11,__n,1,&local_94);
              if (piVar4 == (int *)0x0) {
                pvVar17 = local_88;
                while (pvVar17 != (void *)0x0) {
                  pvVar10 = *(void **)((int)pvVar17 + 0xc);
                  free(pvVar17);
                  pvVar17 = pvVar10;
                }
                goto LAB_0001497c;
              }
              if (*piVar4 == 0) {
                lVar20 = 0;
              }
              else {
                local_a8 = sVar16;
                local_a4 = sVar16;
                __src = (char *)FUN_000136b0(piVar4,0,&local_a4,&local_a8);
                if (__src == (char *)0x0) {
                  pvVar17 = local_88;
                  while (pvVar17 != (void *)0x0) {
                    pvVar10 = *(void **)((int)pvVar17 + 0xc);
                    free(pvVar17);
                    pvVar17 = pvVar10;
                  }
                  goto LAB_0001497c;
                }
                if (local_a4 - 0xb < 0x15) {
                  __s = strncpy((char *)local_84,__src,local_a4);
                  local_64.tm_min = (int)pcVar5;
                  local_64.tm_sec = iVar1;
                  local_64.tm_mday = (int)pvVar17;
                  local_64.tm_hour = iVar18;
                  *(undefined1 *)((int)local_84 + piVar4[1]) = 0;
                  local_64.tm_mon = iVar1;
                  local_64.tm_year = (int)pcVar5;
                  local_64.tm_wday = iVar1;
                  local_64.tm_yday = (int)pcVar5;
                  local_64.tm_isdst = iVar1;
                  local_64.tm_gmtoff = iVar1;
                  local_64.tm_zone = pcVar5;
                  strptime(__s,"%Y-%m-%dT%H:%M:%SZ",&local_64);
                  local_64.tm_isdst = sVar16;
                  lVar20 = FUN_000126bc(&local_64);
                }
                else {
                  lVar20 = 0;
                }
                if (local_a8 != 0) {
                  free(__src);
                }
              }
              pvVar17 = (void *)piVar4[3];
              while (pvVar17 != (void *)0x0) {
                pvVar10 = *(void **)((int)pvVar17 + 0xc);
                free(pvVar17);
                pvVar17 = pvVar10;
              }
              dVar19 = (double)FUN_000187d8((int)(lVar20 + -0x3a4fc880),
                                            (int)((ulonglong)(lVar20 + -0x3a4fc880) >> 0x20));
              *pdVar3 = dVar19;
            }
            *(undefined4 *)(pdVar3 + 1) = 8;
            *(undefined4 *)((int)pdVar3 + 0xc) = 0;
            *(undefined4 *)(pdVar3 + 2) = 6;
            goto joined_r0x000149a8;
          }
          if (*pcVar11 == '/') {
            if (__ptr != (char *)0x0) {
              iVar1 = strcmp(*(char **)__ptr,pcVar11 + 1);
              if (iVar1 == 0) {
                pcVar15 = *(char **)(__ptr + 4);
                free(__ptr);
                local_ac = *(char **)(local_ac + 0x10);
                if (local_ac != (char *)0x0) goto LAB_00014a9a;
                __ptr = pcVar15;
                goto LAB_000148f0;
              }
              local_98 = local_98 + 1;
              goto LAB_0001487c;
            }
            local_98 = local_98 + 1;
            goto LAB_00014ac4;
          }
          local_98 = local_98 + 1;
          local_a0 = local_9c;
        }
        goto LAB_000148f0;
      }
      free(pcVar11);
      if ((__ptr == (char *)0x0) && (pcVar11 = __ptr, *param_3 != 0)) goto LAB_00014ac2;
      if (sVar16 != 0) goto LAB_000148e6;
      pcVar15 = malloc(8);
      pcVar14 = (char *)0x0;
      pcVar11 = (char *)0x0;
      if (pcVar15 == (char *)0x0) goto LAB_0001497c;
      *(char **)(pcVar15 + 4) = __ptr;
      *(char **)pcVar15 = "plist";
      bVar13 = false;
LAB_00014946:
      if (local_9c <= param_1) goto LAB_000147a8;
      pcVar14 = local_9c;
      __ptr = pcVar15;
    } while (local_98 == (char *)0x0);
joined_r0x000147c6:
    pcVar11 = pcVar15;
    if (__ptr == (char *)0x0) {
LAB_00014ac2:
      pcVar14 = pcVar11;
      goto LAB_00014ac4;
    }
    pcVar14 = (char *)0x0;
    pcVar11 = (char *)0x0;
    local_98 = local_98 + 1;
LAB_0001487c:
    free(pcVar11);
    free(local_bc);
    plist_free(pcVar14);
    pcVar11 = *(char **)(__ptr + 4);
    free(__ptr);
    __ptr = pcVar11;
joined_r0x00014898:
    while (__ptr != (char *)0x0) {
      pcVar11 = *(char **)((int)__ptr + 4);
      free(__ptr);
      __ptr = pcVar11;
    }
  }
  else {
    pcVar14 = pcVar11;
    local_a0 = param_1;
LAB_00014ac4:
    free(pcVar11);
    free(local_bc);
    plist_free(pcVar14);
  }
  if (local_98 == (char *)0x0) {
    return;
  }
  plist_free(*param_3);
LAB_000146ca:
  *param_3 = 0;
  return;
}

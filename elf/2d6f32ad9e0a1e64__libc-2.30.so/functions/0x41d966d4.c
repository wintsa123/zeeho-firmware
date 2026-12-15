// 功能：实现 __open_catalog：初始化、分配或创建对象并建立所需关联；调用 strchr、strlen、realloc、memcpy、__open_nocancel，操作全局量 LAB_41d9683e、LAB_41d96844，根据条件分支处理，包含循环遍历。
// 名称：__open_catalog
// 地址：0x41d966d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __open_catalog(char *param_1,char *param_2,char *param_3,int *param_4)

{
  byte bVar1;
  char *pcVar2;
  int __fildes;
  int iVar3;
  int *__ptr;
  size_t sVar4;
  undefined1 *puVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  size_t sVar13;
  size_t sVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 sStack_90;

  pcVar2 = strchr(param_1,0x2f);
  if (pcVar2 == (char *)0x0 && param_2 != (char *)0x0) {
    cVar9 = *param_2;
    if (cVar9 != '\0') {
      sVar14 = 0;
      puVar18 = (undefined1 *)0x0;
      do {
        puVar19 = puVar18;
        if (cVar9 == ':') {
          uVar11 = strlen(param_1);
          if (sVar14 <= uVar11) {
            if (uVar11 + 0x100 < sVar14) {
              sVar14 = sVar14 * 2;
            }
            else {
              sVar14 = sVar14 + uVar11 + 0x100;
            }
            puVar18 = realloc(puVar18,sVar14);
            if (puVar18 == (undefined1 *)0x0) break;
          }
          memcpy(puVar18,param_1,uVar11);
LAB_41d9683e:
          if (uVar11 + 1 < sVar14) {
LAB_41d96844:
            puVar18[uVar11] = 0;
          }
          else {
LAB_41d96a08:
            if (sVar14 < 0x101) {
              sVar14 = sVar14 + 0x101;
            }
            else {
              sVar14 = sVar14 * 2;
            }
            puVar5 = realloc(puVar18,sVar14);
            puVar19 = puVar18;
            if (puVar5 == (undefined1 *)0x0) break;
            puVar5[uVar11] = 0;
            puVar18 = puVar5;
          }
          if ((uVar11 != 0) && (__fildes = __open_nocancel(puVar18), -1 < __fildes))
          goto LAB_41d9670a;
        }
        else {
          cVar9 = *param_2;
          if (cVar9 != ':' && cVar9 != '\0') {
            sVar13 = 0;
            pcVar2 = param_2;
LAB_41d96896:
            puVar19 = puVar18;
            if (cVar9 != '%') {
              uVar11 = sVar13 + 1;
              if (sVar14 <= uVar11) {
                if (sVar14 < 0x101) {
                  sVar14 = sVar14 + 0x101;
                }
                else {
                  sVar14 = sVar14 * 2;
                }
                puVar18 = realloc(puVar18,sVar14);
                if (puVar18 == (undefined1 *)0x0) break;
              }
              param_2 = pcVar2 + 1;
              puVar18[sVar13] = cVar9;
              goto LAB_41d9688a;
            }
            bVar1 = pcVar2[1];
            param_2 = pcVar2 + 2;
            if (bVar1 == 99) {
              pcVar2 = param_3;
              do {
                pcVar12 = pcVar2;
                pcVar2 = pcVar12 + 1;
                cVar9 = *pcVar2;
              } while (cVar9 != '\0' && cVar9 != '.');
              if (cVar9 == '.') {
                sVar4 = sVar13;
                pcVar2 = pcVar12 + 2;
                do {
                  sVar13 = sVar4 + 1;
                  puVar18 = puVar19;
                  if (sVar14 <= sVar13) {
                    if (sVar14 < 0x101) {
                      sVar14 = sVar14 + 0x101;
                    }
                    else {
                      sVar14 = sVar14 * 2;
                    }
                    puVar18 = realloc(puVar19,sVar14);
                    if (puVar18 == (undefined1 *)0x0) goto LAB_41d96856;
                  }
                  cVar9 = pcVar2[1];
                  puVar18[sVar4] = *pcVar2;
                  sVar4 = sVar13;
                  pcVar2 = pcVar2 + 1;
                  puVar19 = puVar18;
                } while (cVar9 != '\0');
              }
              goto LAB_41d968f2;
            }
            if (99 < bVar1) {
              if (bVar1 == 0x6c) {
                sVar4 = sVar13;
                pcVar2 = param_3;
                do {
                  sVar13 = sVar4 + 1;
                  puVar18 = puVar19;
                  if (sVar14 <= sVar13) {
                    if (sVar14 < 0x101) {
                      sVar14 = sVar14 + 0x101;
                    }
                    else {
                      sVar14 = sVar14 * 2;
                    }
                    puVar18 = realloc(puVar19,sVar14);
                    if (puVar18 == (undefined1 *)0x0) goto LAB_41d96856;
                  }
                  cVar9 = pcVar2[1];
                  puVar18[sVar4] = *pcVar2;
                  sVar4 = sVar13;
                  pcVar2 = pcVar2 + 1;
                  puVar19 = puVar18;
                } while (cVar9 != '.' && (cVar9 != '\0' && cVar9 != '_'));
                goto LAB_41d968f2;
              }
              if (bVar1 == 0x74) {
                pcVar2 = param_3;
                do {
                  cVar9 = pcVar2[1];
                  if (cVar9 == '\0' || cVar9 == '_') {
                    if (cVar9 == '_') {
                      sVar4 = sVar13;
                      pcVar2 = pcVar2 + 2;
                      goto LAB_41d96a60;
                    }
                    break;
                  }
                  pcVar2 = pcVar2 + 1;
                } while (cVar9 != '.');
                goto LAB_41d968f2;
              }
LAB_41d969e6:
              if (pcVar2[2] != '\0' && pcVar2[2] != ':') {
                do {
                  param_2 = param_2 + 1;
                } while (*param_2 != '\0' && *param_2 != ':');
              }
              uVar11 = 0;
              if (1 < sVar14) goto LAB_41d96844;
              goto LAB_41d96a08;
            }
            if (bVar1 == 0x4c) {
              sVar4 = strlen(param_3);
              if (sVar14 <= sVar13 + sVar4) {
                if (sVar4 + 0x100 < sVar14) {
                  sVar14 = sVar14 * 2;
                }
                else {
                  sVar14 = sVar14 + sVar4 + 0x100;
                }
                puVar18 = realloc(puVar18,sVar14);
                if (puVar18 == (undefined1 *)0x0) break;
              }
              memcpy(puVar18 + sVar13,param_3,sVar4);
              uVar11 = sVar13 + sVar4;
            }
            else {
              if (bVar1 != 0x4e) {
                if (bVar1 != 0x25) goto LAB_41d969e6;
                if (sVar14 <= sVar13 + 1) {
                  if (sVar14 < 0x101) {
                    sVar14 = sVar14 + 0x101;
                  }
                  else {
                    sVar14 = sVar14 * 2;
                  }
                  puVar18 = realloc(puVar18,sVar14);
                  if (puVar18 == (undefined1 *)0x0) break;
                }
                puVar18[sVar13] = 0x25;
                uVar11 = sVar13 + 1;
                goto LAB_41d9688a;
              }
              sVar4 = strlen(param_1);
              if (sVar14 <= sVar13 + sVar4) {
                if (sVar4 + 0x100 < sVar14) {
                  sVar14 = sVar14 * 2;
                }
                else {
                  sVar14 = sVar14 + sVar4 + 0x100;
                }
                puVar18 = realloc(puVar18,sVar14);
                if (puVar18 == (undefined1 *)0x0) break;
              }
              memcpy(puVar18 + sVar13,param_1,sVar4);
              uVar11 = sVar13 + sVar4;
            }
            goto LAB_41d9688a;
          }
          if (sVar14 < 2) {
            sVar14 = sVar14 + 0x101;
            puVar18 = realloc(puVar18,sVar14);
            if (puVar18 == (undefined1 *)0x0) break;
            *puVar18 = 0;
          }
          else {
            *puVar18 = 0;
          }
        }
        cVar9 = param_2[1];
        param_2 = param_2 + 1;
        puVar19 = puVar18;
      } while (cVar9 != '\0');
      goto LAB_41d96856;
    }
  }
  else {
    __fildes = __open_nocancel(param_1,0);
    if (-1 < __fildes) {
      puVar18 = (undefined1 *)0x0;
LAB_41d9670a:
      iVar3 = __fxstat64(3,__fildes,&sStack_90);
      if (-1 < iVar3) {
        if (((sStack_90.st_mode & 0xf000) != 0x8000) || ((size_t)sStack_90.st_size < 0xc)) {
          iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          uVar15 = 0xffffffff;
          *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
          goto LAB_41d9673c;
        }
        param_4[6] = (size_t)sStack_90.st_size;
        __ptr = mmap((void *)0x0,(size_t)sStack_90.st_size,1,2,__fildes,0);
        sVar14 = (size_t)sStack_90.st_size;
        param_4[5] = (int)__ptr;
        if (__ptr == (int *)0xffffffff) {
          pvVar6 = malloc((size_t)sStack_90.st_size);
          param_4[5] = (int)pvVar6;
          if (pvVar6 == (void *)0x0) goto LAB_41d96808;
          iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          sVar13 = sVar14;
          while( true ) {
            iVar7 = __read_nocancel(__fildes,(int)pvVar6 + (sVar13 - sVar14),sVar14);
            if (iVar7 - 1U < 0xfffffffd || iVar7 == -2) {
              sVar14 = sVar14 - iVar7;
            }
            else if ((iVar7 != -1) || (*(int *)((undefined *)0x8 + iVar3) != 4)) {
              uVar15 = 0xffffffff;
              free((void *)param_4[5]);
              goto LAB_41d9673c;
            }
            if (sVar14 == 0) break;
            pvVar6 = (void *)param_4[5];
            sVar13 = (size_t)sStack_90.st_size;
          }
          __ptr = (int *)param_4[5];
          *param_4 = 1;
        }
        else {
          *param_4 = 0;
        }
        if (*__ptr == -0x69fbf722) {
          uVar16 = __ptr[1];
          uVar11 = __ptr[2];
          param_4[1] = uVar16;
LAB_41d9678a:
          uVar10 = 0;
          param_4[2] = uVar11;
          param_4[3] = (int)(__ptr + 3);
          iVar3 = uVar11 * uVar16 * 6;
          uVar11 = uVar11 * uVar16 * 3;
          piVar8 = __ptr + iVar3 + 3;
          param_4[4] = (int)piVar8;
          if (2 < uVar11) {
            uVar16 = 2;
            do {
              uVar17 = (__ptr + 3)[uVar16];
              uVar16 = uVar16 + 3;
              if (uVar10 < uVar17) {
                uVar10 = uVar17;
              }
            } while (uVar16 < uVar11);
          }
          if (iVar3 + 0xc + uVar10 < (size_t)sStack_90.st_size) {
            pcVar2 = (char *)((int)piVar8 + uVar10);
            uVar15 = 0;
            if (*(char *)((int)piVar8 + uVar10) == '\0') goto LAB_41d9673c;
            iVar3 = uVar10 + ((size_t)sStack_90.st_size - 0xd) + iVar3;
            if (iVar3 != 0) {
              pcVar12 = pcVar2 + iVar3;
              do {
                pcVar2 = pcVar2 + 1;
                uVar15 = 0;
                if (*pcVar2 == '\0') goto LAB_41d9673c;
              } while (pcVar12 != pcVar2);
            }
          }
        }
        else if (*__ptr == -0x21f7fb6a) {
          uVar16 = __ptr[1];
          uVar11 = __ptr[2];
          uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                   uVar16 >> 0x18;
          uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18;
          param_4[1] = uVar16;
          goto LAB_41d9678a;
        }
        if (*param_4 != 0) {
          uVar15 = 0xffffffff;
          free(__ptr);
          goto LAB_41d9673c;
        }
        munmap(__ptr,param_4[6]);
      }
LAB_41d96808:
      uVar15 = 0xffffffff;
LAB_41d9673c:
      __close_nocancel(__fildes);
      free(puVar18);
      return uVar15;
    }
  }
  puVar19 = (undefined1 *)0x0;
LAB_41d96856:
  free(puVar19);
  return 0xffffffff;
LAB_41d96a60:
  do {
    sVar13 = sVar4 + 1;
    puVar18 = puVar19;
    if (sVar14 <= sVar13) {
      if (sVar14 < 0x101) {
        sVar14 = sVar14 + 0x101;
      }
      else {
        sVar14 = sVar14 * 2;
      }
      puVar18 = realloc(puVar19,sVar14);
      if (puVar18 == (undefined1 *)0x0) goto LAB_41d96856;
    }
    cVar9 = pcVar2[1];
    puVar18[sVar4] = *pcVar2;
    sVar4 = sVar13;
    pcVar2 = pcVar2 + 1;
    puVar19 = puVar18;
  } while (cVar9 != '\0' && cVar9 != '.');
LAB_41d968f2:
  uVar11 = sVar13;
LAB_41d9688a:
  cVar9 = *param_2;
  sVar13 = uVar11;
  pcVar2 = param_2;
  if (cVar9 == ':' || cVar9 == '\0') goto LAB_41d9683e;
  goto LAB_41d96896;
}

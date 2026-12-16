// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fe58、memset、xmlRegexpIsDeterminist、xmlStrEqual、xmlStrdup，使用字符串 "compiling regexp"，并访问全局量 LAB_00073f82，根据条件分支处理。
// 名称：FUN_00073c10
// 地址：0x73c10
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00073c10(undefined4 *param_1)

{
  undefined4 *__s;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *__s_00;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  size_t sVar15;
  int iVar16;
  void *__s_01;
  int local_68;
  int local_60;
  int local_5c;

  __s = (undefined4 *)(*xmlMalloc)(0x38);
  if (__s == (undefined4 *)0x0) {
    FUN_0006fe58(param_1,"compiling regexp");
    return (undefined4 *)0x0;
  }
  memset(__s,0,0x38);
  uVar6 = param_1[0x13];
  *__s = *param_1;
  __s[1] = param_1[0xc];
  __s[2] = param_1[0xd];
  __s[3] = param_1[9];
  __s[4] = param_1[10];
  __s[5] = param_1[0xf];
  __s[6] = param_1[0x10];
  iVar11 = param_1[0x11];
  __s[8] = uVar6;
  __s[7] = iVar11;
  if (iVar11 == -1) {
    xmlRegexpIsDeterminist(__s);
  }
  if (((((__s[7] == 0) || (__s[5] != 0)) || (param_1[0x12] != 0)) ||
      (((int *)__s[4] == (int *)0x0 || (iVar11 = *(int *)__s[4], iVar11 == 0)))) ||
     (*(int *)(iVar11 + 4) != 5)) {
LAB_00073f82:
    *param_1 = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    return __s;
  }
  puVar1 = (undefined4 *)(*xmlMalloc)(__s[1] << 2);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0006fe58(param_1,"compiling regexp");
    goto LAB_00073cce;
  }
  local_5c = 0;
  for (iVar11 = 0; iVar11 < (int)__s[1]; iVar11 = iVar11 + 1) {
    if (*(int *)(__s[2] + iVar11 * 4) == 0) {
      puVar1[iVar11] = 0xffffffff;
    }
    else {
      puVar1[iVar11] = local_5c;
      local_5c = local_5c + 1;
    }
  }
  puVar2 = (undefined4 *)(*xmlMalloc)(__s[3] << 2);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0006fe58(param_1,"compiling regexp");
LAB_00073d0e:
    puVar2 = puVar1;
  }
  else {
    puVar3 = (undefined4 *)(*xmlMalloc)(__s[3] << 2);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0006fe58(param_1,"compiling regexp");
LAB_00073d48:
      (*xmlFree)(puVar2);
      goto LAB_00073d0e;
    }
    iVar11 = 0;
    iVar16 = 0;
LAB_00073db6:
    if (iVar16 < (int)__s[3]) {
      iVar8 = *(int *)(__s[4] + iVar16 * 4);
      if ((*(int *)(iVar8 + 4) == 5) && (*(int *)(iVar8 + 8) == 2)) {
        uVar6 = *(undefined4 *)(iVar8 + 0x14);
        for (iVar8 = 0; iVar8 != iVar11; iVar8 = iVar8 + 1) {
          iVar12 = xmlStrEqual(puVar2[iVar8]);
          if (iVar12 != 0) {
            puVar3[iVar16] = iVar8;
            goto LAB_00073db2;
          }
        }
        puVar3[iVar16] = iVar8;
        iVar12 = xmlStrdup(uVar6);
        puVar2[iVar8] = iVar12;
        if (iVar12 != 0) goto LAB_00073dfe;
        for (puVar7 = puVar2; puVar7 != puVar2 + iVar8; puVar7 = puVar7 + 1) {
          (*xmlFree)(*puVar7);
        }
        (*xmlFree)(puVar3);
        goto LAB_00073d48;
      }
      (*xmlFree)(puVar1);
      (*xmlFree)(puVar3);
      for (puVar1 = puVar2; puVar2 + iVar11 != puVar1; puVar1 = puVar1 + 1) {
        (*xmlFree)(*puVar1);
      }
      goto LAB_00073d12;
    }
    sVar15 = (iVar11 * (local_5c + 1) + local_5c + 1) * 4;
    __s_00 = (void *)(*xmlMalloc)(sVar15);
    if (__s_00 != (void *)0x0) {
      memset(__s_00,0,sVar15);
      sVar15 = iVar11 * local_5c * 4;
      __s_01 = (void *)0x0;
      for (local_60 = 0; local_60 < (int)__s[1]; local_60 = local_60 + 1) {
        iVar16 = puVar1[local_60];
        if (iVar16 != -1) {
          puVar7 = *(undefined4 **)(__s[2] + local_60 * 4);
          iVar8 = iVar16 * (iVar11 + 1);
          iVar12 = 0;
          *(undefined4 *)((int)__s_00 + iVar8 * 4) = *puVar7;
LAB_00073ec8:
          if (iVar12 < (int)puVar7[5]) {
            iVar13 = iVar12 * 0x14;
            iVar14 = puVar7[6];
            if ((*(int *)(iVar14 + iVar13 + 4) == -1) ||
               (piVar9 = *(int **)(iVar14 + iVar13), piVar9 == (int *)0x0)) goto LAB_00073fca;
            iVar4 = puVar3[*piVar9];
            if ((piVar9[0xf] != 0) && (__s_01 == (void *)0x0)) {
              __s_01 = (void *)(*xmlMalloc)(sVar15);
              if (__s_01 == (void *)0x0) {
                FUN_0006fe58(param_1,"compiling regexp");
                goto LAB_00073f9c;
              }
              memset(__s_01,0,sVar15);
            }
            iVar10 = iVar8 + iVar4 + 1;
            iVar5 = *(int *)((int)__s_00 + iVar10 * 4);
            if (iVar5 == 0) {
              *(int *)((int)__s_00 + iVar10 * 4) = puVar1[*(int *)(iVar14 + iVar13 + 4)] + 1;
              if (__s_01 != (void *)0x0) {
                *(undefined4 *)((int)__s_01 + (iVar4 + iVar11 * iVar16) * 4) =
                     *(undefined4 *)(*(int *)(iVar14 + iVar13) + 0x3c);
              }
              goto LAB_00073fca;
            }
            if (iVar5 == puVar1[*(int *)(iVar14 + iVar13 + 4)] + 1) goto LAB_00073fca;
            __s[7] = 0;
            if (__s_01 != (void *)0x0) {
              (*xmlFree)(__s_01);
            }
            (*xmlFree)(__s_00);
            (*xmlFree)(puVar1);
            (*xmlFree)(puVar3);
            for (puVar1 = puVar2; puVar1 != puVar2 + iVar11; puVar1 = puVar1 + 1) {
              (*xmlFree)(*puVar1);
            }
            goto LAB_00073f80;
          }
        }
LAB_00073f9c:
      }
      __s[7] = 1;
      if (__s[2] != 0) {
        for (iVar16 = 0; iVar16 < (int)__s[1]; iVar16 = iVar16 + 1) {
          FUN_0006fcf8(*(undefined4 *)(__s[2] + iVar16 * 4));
        }
        (*xmlFree)();
      }
      __s[1] = 0;
      __s[2] = 0;
      local_68 = 0;
      if (__s[4] != 0) {
        for (; local_68 < (int)__s[3]; local_68 = local_68 + 1) {
          FUN_00070da4(*(undefined4 *)(__s[4] + local_68 * 4));
        }
        (*xmlFree)();
      }
      __s[3] = 0;
      __s[4] = 0;
      __s[0xc] = iVar11;
      __s[0xd] = puVar2;
      __s[10] = __s_00;
      __s[0xb] = __s_01;
      __s[9] = local_5c;
      (*xmlFree)(puVar1);
      puVar2 = puVar3;
LAB_00073f80:
      (*xmlFree)(puVar2);
      goto LAB_00073f82;
    }
    (*xmlFree)(puVar1);
    (*xmlFree)(puVar3);
  }
LAB_00073d12:
  (*xmlFree)(puVar2);
LAB_00073cce:
  (*xmlFree)(__s);
  return (undefined4 *)0x0;
LAB_00073dfe:
  iVar11 = iVar11 + 1;
LAB_00073db2:
  iVar16 = iVar16 + 1;
  goto LAB_00073db6;
LAB_00073fca:
  iVar12 = iVar12 + 1;
  goto LAB_00073ec8;
}

// 功能：实现 xmlBuildRelativeURI：处理相关业务逻辑；调用 xmlCreateURI、xmlStrdup、FUN_0004aeac、xmlStrcmp、xmlStrEqual，使用字符串 "/;&=+$,"，并访问全局量 LAB_0004b9fa，根据条件分支处理。
// 名称：xmlBuildRelativeURI
// 地址：0x4b9a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * xmlBuildRelativeURI(char *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  char *__src;
  code *pcVar10;
  int *piVar11;
  size_t __n;
  int iVar12;
  size_t __n_00;

  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) ||
     (piVar2 = (int *)xmlCreateURI(), piVar2 == (int *)0x0)) {
    return (char *)0x0;
  }
  if (*param_1 == '.') {
    iVar3 = xmlStrdup(param_1);
    piVar2[6] = iVar3;
LAB_0004b9fa:
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      piVar11 = (int *)xmlCreateURI();
      if (piVar11 != (int *)0x0) {
        if (*param_2 == '.') {
          iVar3 = xmlStrdup(param_2);
          piVar11[6] = iVar3;
        }
        else {
          iVar3 = FUN_0004aeac(piVar11,param_2);
          if (iVar3 != 0) {
            __src = (char *)0x0;
            goto LAB_0004b9e0;
          }
        }
        if ((*piVar2 == 0) ||
           (((*piVar11 != 0 && (iVar3 = xmlStrcmp(), iVar3 == 0)) &&
            (iVar3 = xmlStrcmp(piVar11[3],piVar2[3]), iVar3 == 0)))) {
          iVar3 = xmlStrEqual(piVar11[6],piVar2[6]);
          if (iVar3 == 0) {
            param_1 = (char *)piVar2[6];
            if (piVar11[6] != 0) {
              if (param_1 == (char *)0x0) {
                piVar2[6] = (int)"/";
              }
              pcVar7 = (char *)piVar11[6];
              __src = (char *)piVar2[6];
              if (pcVar7 == (char *)0x0) {
                if (__src != (char *)0x0) {
                  if (*__src == '/') {
                    __src = __src + 1;
                  }
LAB_0004ba90:
                  __src = (char *)xmlURIEscapeStr(__src,"/;&=+$,");
                }
              }
              else {
                if (__src == (char *)0x0) {
                  pcVar7 = pcVar7 + -1;
                  iVar12 = 0;
                  while( true ) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar7 == '\0') break;
                    if (*pcVar7 == '/') {
                      iVar12 = iVar12 + 1;
                    }
                  }
                  if (iVar12 == 0) goto LAB_0004bb22;
                  __n = 1;
                }
                else {
                  if (*__src == '.') {
                    if (__src[1] == '/') {
                      iVar3 = 2;
                    }
                    else {
                      iVar3 = 0;
                    }
                  }
                  else {
                    iVar3 = 0;
                  }
                  if (*pcVar7 == '.') {
                    if (pcVar7[1] == '/') {
                      pcVar7 = pcVar7 + 2;
                    }
                  }
                  else if ((*pcVar7 == '/') && (__src[iVar3] != '/')) {
                    pcVar7 = pcVar7 + 1;
                  }
                  while( true ) {
                    cVar1 = __src[iVar3];
                    if (pcVar7[iVar3] != cVar1) break;
                    if (pcVar7[iVar3] == '\0') {
                      __src = (char *)xmlStrdup(&DAT_000befd6);
                      goto LAB_0004bb22;
                    }
                    iVar3 = iVar3 + 1;
                  }
                  if (cVar1 != '/') {
                    if (cVar1 != '\0') goto LAB_0004bb60;
                    if (iVar3 < 2) goto LAB_0004bb60;
                    if (__src[iVar3 + -1] != '/') goto LAB_0004bb60;
                    iVar3 = iVar3 + -2;
                    goto LAB_0004bb60;
                  }
                  if (iVar3 != 0) {
                    do {
                      iVar3 = iVar3 + -1;
LAB_0004bb60:
                      if (iVar3 == 0) goto LAB_0004bb62;
                    } while (__src[iVar3] != '/');
                    iVar3 = iVar3 + 1;
                    __src = __src + iVar3;
                  }
LAB_0004bb62:
                  iVar12 = 0;
                  pcVar7 = pcVar7 + iVar3;
                  while( true ) {
                    pcVar8 = pcVar7 + 1;
                    cVar1 = *pcVar7;
                    if (cVar1 == '\0') break;
                    pcVar7 = pcVar8;
                    if (cVar1 == '/') {
                      iVar12 = iVar12 + 1;
                    }
                  }
                  iVar3 = xmlStrlen(__src);
                  if (iVar12 == 0) goto LAB_0004ba90;
                  __n = iVar3 + 1;
                }
                puVar4 = (undefined1 *)(*xmlMalloc)(iVar12 * 3 + __n);
                if (puVar4 == (undefined1 *)0x0) {
                  puVar5 = (undefined4 *)__xmlGenericError();
                  pcVar10 = (code *)*puVar5;
                  puVar5 = (undefined4 *)__xmlGenericErrorContext();
                  (*pcVar10)(*puVar5,"xmlBuildRelativeURI: out of memory\n");
                  __src = (char *)0x0;
                }
                else {
                  iVar3 = iVar12;
                  puVar9 = puVar4;
                  do {
                    iVar3 = iVar3 + -1;
                    *puVar9 = 0x2e;
                    puVar9[1] = 0x2e;
                    puVar9[2] = 0x2f;
                    puVar9 = puVar9 + 3;
                  } while (iVar3 != 0);
                  __n_00 = __n - 1;
                  puVar9 = puVar4 + iVar12 * 3;
                  if (__src == (char *)0x0) {
                    puVar9[__n_00] = 0;
                  }
                  else if (((puVar4 < puVar9) && (0 < (int)__n)) && (*__src == '/')) {
                    pvVar6 = memcpy(puVar9,__src + 1,__n_00);
                    *(undefined1 *)((int)pvVar6 + (__n - 2)) = 0;
                  }
                  else {
                    pvVar6 = memcpy(puVar9,__src,__n);
                    *(undefined1 *)((int)pvVar6 + __n_00) = 0;
                  }
                  __src = (char *)xmlURIEscapeStr(puVar4,"/;&=+$,");
                  (*xmlFree)(puVar4);
                }
              }
LAB_0004bb22:
              if (param_1 == (char *)0x0) {
                piVar2[6] = 0;
              }
              goto LAB_0004b9e0;
            }
          }
          else {
            param_1 = "";
          }
        }
        __src = (char *)xmlStrdup(param_1);
        goto LAB_0004b9e0;
      }
      goto LAB_0004b9dc;
    }
    __src = (char *)xmlStrdup(param_1);
  }
  else {
    iVar3 = FUN_0004aeac(piVar2,param_1);
    if (iVar3 == 0) goto LAB_0004b9fa;
LAB_0004b9dc:
    __src = (char *)0x0;
  }
  piVar11 = (int *)0x0;
LAB_0004b9e0:
  xmlFreeURI(piVar2);
  if (piVar11 != (int *)0x0) {
    xmlFreeURI(piVar11);
  }
  return __src;
}

// 功能：实现 xmlBuildURI：处理相关业务逻辑；调用 xmlCreateURI、FUN_000541d8、xmlFreeURI、xmlSaveUri、xmlStrdup，使用字符串 "resolving URI against base "，并访问全局量 LAB_00054b9a，根据条件分支处理。
// 名称：xmlBuildURI
// 地址：0x54ad4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBuildURI(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  size_t sVar8;
  undefined1 *puVar9;
  char cVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '\0') {
    if (param_2 == 0) {
      return 0;
    }
    iVar1 = xmlCreateURI();
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_000541d8(iVar1,param_2);
    if (iVar2 != 0) {
      xmlFreeURI(iVar1);
      return 0;
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      (*xmlFree)();
      *(undefined4 *)(iVar1 + 0x20) = 0;
    }
    uVar3 = xmlSaveUri(iVar1);
    xmlFreeURI(iVar1);
    return uVar3;
  }
  piVar4 = (int *)xmlCreateURI();
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  iVar1 = FUN_000541d8(piVar4,param_1);
  if (iVar1 != 0) {
LAB_00054b9a:
    xmlFreeURI(piVar4);
    return 0;
  }
  if (*piVar4 != 0) {
    uVar3 = xmlStrdup(param_1);
    xmlFreeURI(piVar4);
    return uVar3;
  }
  if (param_2 == 0) {
    uVar3 = xmlSaveUri(piVar4);
    xmlFreeURI(piVar4);
    return uVar3;
  }
  piVar5 = (int *)xmlCreateURI();
  if (piVar5 == (int *)0x0) goto LAB_00054b9a;
  iVar1 = FUN_000541d8(piVar5,param_2);
  if (iVar1 != 0) {
    uVar3 = xmlSaveUri(piVar4);
    xmlFreeURI(piVar4);
    xmlFreeURI(piVar5);
    return uVar3;
  }
  puVar6 = (undefined4 *)xmlCreateURI();
  if (puVar6 == (undefined4 *)0x0) {
    xmlFreeURI(piVar4);
    xmlFreeURI(piVar5);
    return 0;
  }
  if (*piVar4 == 0) {
    if (((piVar4[6] == 0) && (piVar4[2] == 0)) && (piVar4[3] == 0)) {
      if (*piVar5 != 0) {
        uVar3 = (*xmlMemStrdup)();
        *puVar6 = uVar3;
      }
      if (piVar5[2] == 0) {
        if (piVar5[3] != 0) {
          uVar3 = (*xmlMemStrdup)();
          iVar1 = piVar5[4];
          puVar6[3] = uVar3;
          if (iVar1 != 0) {
            uVar3 = (*xmlMemStrdup)(iVar1);
            puVar6[4] = uVar3;
          }
          puVar6[5] = piVar5[5];
        }
      }
      else {
        uVar3 = (*xmlMemStrdup)();
        puVar6[2] = uVar3;
      }
      if (piVar5[6] != 0) {
        uVar3 = (*xmlMemStrdup)();
        puVar6[6] = uVar3;
      }
      if (piVar4[10] == 0) {
        if (piVar4[7] == 0) {
          if (piVar5[10] != 0) goto LAB_00054d98;
          if (piVar5[7] != 0) goto LAB_00054e44;
        }
        else {
LAB_00054e44:
          uVar3 = (*xmlMemStrdup)();
          puVar6[7] = uVar3;
        }
      }
      else {
LAB_00054d98:
        uVar3 = (*xmlMemStrdup)();
        puVar6[10] = uVar3;
      }
      if (piVar4[8] != 0) {
        uVar3 = (*xmlMemStrdup)();
        puVar6[8] = uVar3;
      }
    }
    else {
      if (*piVar5 != 0) {
        uVar3 = (*xmlMemStrdup)();
        *puVar6 = uVar3;
      }
      if (piVar4[10] == 0) {
        if (piVar4[7] != 0) {
          uVar3 = (*xmlMemStrdup)();
          puVar6[7] = uVar3;
        }
      }
      else {
        uVar3 = (*xmlMemStrdup)();
        puVar6[10] = uVar3;
      }
      if (piVar4[8] != 0) {
        uVar3 = (*xmlMemStrdup)();
        puVar6[8] = uVar3;
      }
      if (piVar4[2] == 0) {
        if (piVar4[3] == 0) {
          if (piVar5[2] == 0) {
            if (piVar5[3] != 0) {
              uVar3 = (*xmlMemStrdup)();
              iVar1 = piVar5[4];
              puVar6[3] = uVar3;
              if (iVar1 != 0) {
                uVar3 = (*xmlMemStrdup)(iVar1);
                puVar6[4] = uVar3;
              }
              puVar6[5] = piVar5[5];
            }
          }
          else {
            uVar3 = (*xmlMemStrdup)();
            puVar6[2] = uVar3;
          }
          pcVar7 = (char *)piVar4[6];
          if (pcVar7 == (char *)0x0) {
            iVar1 = 2;
          }
          else {
            if (*pcVar7 == '/') {
              uVar3 = (*xmlMemStrdup)();
              puVar6[6] = uVar3;
              goto LAB_00054c22;
            }
            sVar8 = strlen(pcVar7);
            iVar1 = sVar8 + 2;
          }
          if ((char *)piVar5[6] != (char *)0x0) {
            sVar8 = strlen((char *)piVar5[6]);
            iVar1 = iVar1 + sVar8;
          }
          puVar9 = (undefined1 *)(*xmlMallocAtomic)(iVar1);
          puVar6[6] = puVar9;
          if (puVar9 == (undefined1 *)0x0) {
            FUN_00052fc4("resolving URI against base\n");
            xmlFreeURI(piVar4);
            uVar3 = 0;
            goto LAB_00054b74;
          }
          pcVar7 = (char *)0x0;
          *puVar9 = 0;
          pcVar13 = (char *)piVar5[6];
          if (pcVar13 == (char *)0x0) {
            pcVar7 = (char *)0x0;
          }
          else {
            cVar10 = *pcVar13;
            pcVar11 = (char *)0x0;
            if (cVar10 == '\0') {
              pcVar7 = (char *)0x0;
            }
            else {
              do {
                if (cVar10 != '/') {
                  pcVar12 = pcVar11 + (int)pcVar13;
                  do {
                    pcVar11 = pcVar12 + (1 - (int)pcVar13);
                    pcVar12 = pcVar12 + 1;
                    cVar10 = *pcVar12;
                  } while (cVar10 != '\0' && cVar10 != '/');
                  if (cVar10 == '\0') break;
                }
                pcVar11 = pcVar11 + 1;
                if ((int)pcVar7 < (int)pcVar11) {
                  do {
                    pcVar7[puVar6[6]] = pcVar13[(int)pcVar7];
                    pcVar7 = pcVar7 + 1;
                    pcVar13 = (char *)piVar5[6];
                  } while (pcVar7 != pcVar11);
                }
                cVar10 = pcVar13[(int)pcVar11];
              } while (cVar10 != '\0');
            }
          }
          pcVar7[puVar6[6]] = '\0';
          if (((char *)piVar4[6] != (char *)0x0) && (cVar10 = *(char *)piVar4[6], cVar10 != '\0')) {
            iVar1 = 0;
            pcVar13 = pcVar7;
            if ((pcVar7 == (char *)0x0) && (piVar5[3] != 0)) {
              pcVar7 = (char *)0x1;
              *(undefined1 *)puVar6[6] = 0x2f;
              cVar10 = *(char *)piVar4[6];
              if (cVar10 == '\0') goto LAB_00054d3c;
              pcVar13 = (char *)0x1;
            }
            do {
              iVar2 = iVar1 + 1;
              pcVar7 = pcVar13 + iVar2;
              pcVar13[iVar1 + puVar6[6]] = cVar10;
              cVar10 = *(char *)(piVar4[6] + iVar2);
              iVar1 = iVar2;
            } while (cVar10 != '\0');
          }
LAB_00054d3c:
          pcVar7[puVar6[6]] = '\0';
          if (puVar6[6] != 0) {
            FUN_0005304c();
          }
          goto LAB_00054c22;
        }
        uVar3 = (*xmlMemStrdup)();
        iVar1 = piVar4[4];
        puVar6[3] = uVar3;
        if (iVar1 != 0) {
          uVar3 = (*xmlMemStrdup)(iVar1);
          puVar6[4] = uVar3;
        }
        puVar6[5] = piVar4[5];
      }
      else {
        uVar3 = (*xmlMemStrdup)();
        puVar6[2] = uVar3;
      }
      if (piVar4[6] != 0) {
        uVar3 = (*xmlMemStrdup)();
        puVar6[6] = uVar3;
      }
    }
LAB_00054c22:
    uVar3 = xmlSaveUri(puVar6);
  }
  else {
    uVar3 = xmlSaveUri(piVar4);
  }
  xmlFreeURI(piVar4);
LAB_00054b74:
  xmlFreeURI(piVar5);
  xmlFreeURI(puVar6);
  return uVar3;
}

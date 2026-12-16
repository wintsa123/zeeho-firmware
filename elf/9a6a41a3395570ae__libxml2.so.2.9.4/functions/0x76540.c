// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00076500、xmlStrdup、xmlStrEqual、FUN_000762c4、xmlNodeGetBase，使用字符串 "parse"，并访问全局量 DAT_000c45cc，根据条件分支处理。
// 名称：FUN_00076540
// 地址：0x76540
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00076540(int *param_1,int param_2)

{
  code *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  uint local_38;

  if (param_2 == 0 || param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar12 = param_1 + 0xe;
  pcVar2 = (char *)FUN_00076500(piVar12,param_2,&DAT_000c45cc);
  if ((pcVar2 == (char *)0x0) && (pcVar2 = (char *)xmlStrdup(""), pcVar2 == (char *)0x0)) {
    return 0xffffffff;
  }
  uVar10 = (uint)(*pcVar2 == '\0' || *pcVar2 == '#');
  iVar3 = FUN_00076500(piVar12,param_2,"parse");
  if ((iVar3 == 0) || (iVar4 = xmlStrEqual(iVar3,&DAT_000c5314), iVar4 != 0)) {
    local_38 = 1;
  }
  else {
    iVar4 = xmlStrEqual(iVar3,"text");
    local_38 = 0;
    if (iVar4 == 0) {
      FUN_000762c4(param_1,param_2,0x641,"invalid value %s for \'parse\'\n",iVar3);
      (*xmlFree)(pcVar2);
      (*xmlFree)(iVar3);
      return 0xffffffff;
    }
  }
  iVar4 = xmlNodeGetBase(*param_1,param_2);
  if (iVar4 == 0) {
    iVar5 = xmlBuildURI(pcVar2,*(undefined4 *)(*param_1 + 0x48));
  }
  else {
    iVar5 = xmlBuildURI(pcVar2,iVar4);
  }
  if (iVar5 == 0) {
    iVar9 = xmlURIEscape(iVar4);
    iVar8 = xmlURIEscape(pcVar2);
    iVar5 = xmlBuildURI(iVar8,iVar9);
    if (iVar9 != 0) {
      (*xmlFree)(iVar9);
    }
    if (iVar8 != 0) {
      (*xmlFree)(iVar8);
    }
  }
  if (iVar3 != 0) {
    (*xmlFree)(iVar3);
  }
  (*xmlFree)(pcVar2);
  if (iVar4 != 0) {
    (*xmlFree)(iVar4);
  }
  if (iVar5 == 0) {
    FUN_000762c4(param_1,param_2,0x645,"failed build URL\n",0);
    return 0xffffffff;
  }
  pcVar2 = (char *)FUN_00076500(piVar12,param_2,"xpointer");
  iVar3 = xmlParseURI(iVar5);
  if (iVar3 == 0) {
    FUN_000762c4(param_1,param_2,0x645,"invalid value URI %s\n",iVar5);
    if (pcVar2 != (char *)0x0) {
      (*xmlFree)(pcVar2);
    }
LAB_000768dc:
    (*xmlFree)(iVar5);
  }
  else {
    pcVar11 = *(char **)(iVar3 + 0x20);
    if (pcVar11 == (char *)0x0) {
      iVar4 = xmlSaveUri();
      xmlFreeURI(iVar3);
      (*xmlFree)(iVar5);
      if (iVar4 == 0) {
        FUN_000762c4(param_1,param_2,0x645,"invalid value URI %s\n",iVar5);
        if (pcVar2 == (char *)0x0) {
          return 0xffffffff;
        }
      }
      else {
        if ((uVar10 & local_38) == 0) goto LAB_0007665c;
        if (pcVar2 == (char *)0x0) {
          FUN_000762c4(param_1,param_2,0x640,"detected a local recursion with no xpointer in %s\n",
                       iVar4);
          return 0xffffffff;
        }
LAB_000766d0:
        if (*pcVar2 != '\0') goto LAB_000766da;
        FUN_000762c4(param_1,param_2,0x640,"detected a local recursion with no xpointer in %s\n",
                     iVar4);
      }
    }
    else {
      if (param_1[0xe] == 0) {
        FUN_000762c4(param_1,param_2,0x652,
                     "Invalid fragment identifier in URI %s use the xpointer attribute\n",iVar5);
        if (pcVar2 != (char *)0x0) {
          (*xmlFree)(pcVar2);
        }
        xmlFreeURI(iVar3);
        goto LAB_000768dc;
      }
      if (pcVar2 != (char *)0x0) {
        (*xmlFree)(pcVar11);
        pcVar11 = pcVar2;
      }
      *(undefined4 *)(iVar3 + 0x20) = 0;
      iVar4 = xmlSaveUri(iVar3);
      xmlFreeURI(iVar3);
      (*xmlFree)(iVar5);
      pcVar2 = pcVar11;
      if (iVar4 != 0) {
        if ((uVar10 & local_38) != 0) goto LAB_000766d0;
LAB_0007665c:
        if ((((uVar10 ^ 1) & local_38) != 0) && (0 < param_1[10])) {
          iVar3 = 0;
          do {
            iVar5 = iVar3 * 4;
            iVar3 = iVar3 + 1;
            iVar5 = xmlStrEqual(iVar4,*(undefined4 *)(param_1[0xc] + iVar5));
            if (iVar5 != 0) {
              FUN_000762c4(param_1,param_2,0x640,"detected a recursion in %s\n",iVar4);
              return 0xffffffff;
            }
          } while (iVar3 < param_1[10]);
        }
LAB_000766da:
        puVar6 = (undefined4 *)(*xmlMalloc)(0x24);
        if (puVar6 == (undefined4 *)0x0) {
          FUN_00076280(param_1,param_2,"growing XInclude context");
          return 0xffffffff;
        }
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *puVar6 = 0;
        puVar6[1] = uVar7;
        puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar6[4] = 0;
        puVar6[5] = uVar7;
        puVar6[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar6[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar6[7] = 0;
        puVar6[8] = uVar7;
        uVar7 = xmlStrdup(iVar4);
        iVar3 = param_1[3];
        puVar6[3] = param_2;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[5] = 0;
        puVar6[6] = 0;
        puVar6[4] = 0;
        *puVar6 = uVar7;
        pcVar1 = xmlMalloc;
        if (iVar3 == 0) {
          param_1[3] = 4;
          iVar5 = (*pcVar1)(0x10);
          param_1[4] = iVar5;
          if (iVar5 == 0) {
            FUN_00076280(param_1,param_2,"growing XInclude context");
            FUN_00076308(puVar6);
            return 0xffffffff;
          }
          iVar3 = param_1[3];
        }
        else {
          iVar5 = param_1[4];
        }
        iVar9 = param_1[2];
        if (iVar3 <= iVar9) {
          param_1[3] = iVar3 << 1;
          iVar5 = (*xmlRealloc)(iVar5,iVar3 << 3);
          param_1[4] = iVar5;
          if (iVar5 == 0) {
            FUN_00076280(param_1,param_2,"growing XInclude context");
            FUN_00076308(puVar6);
            return 0xffffffff;
          }
          iVar9 = param_1[2];
        }
        pcVar1 = xmlFree;
        param_1[2] = iVar9 + 1;
        *(undefined4 **)(iVar5 + iVar9 * 4) = puVar6;
        puVar6[1] = pcVar2;
        puVar6[2] = 0;
        puVar6[5] = local_38;
        puVar6[6] = 1;
        (*pcVar1)(iVar4);
        return 0;
      }
      FUN_000762c4(param_1,param_2,0x645,"invalid value URI %s\n",iVar5);
    }
    (*xmlFree)(pcVar2);
  }
  return 0xffffffff;
}

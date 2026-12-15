// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00065ce0、xmlStrdup、xmlStrEqual、FUN_00065ac0、xmlNodeGetBase，使用字符串 "href"，并访问全局量 DAT_000befd6，根据条件分支处理。
// 名称：FUN_00065d20
// 地址：0x65d20
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00065d20(int *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  int local_3c;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffff;
  }
  piVar9 = param_1 + 0xe;
  pcVar1 = (char *)FUN_00065ce0(piVar9,param_2,"href");
  if ((pcVar1 == (char *)0x0) && (pcVar1 = (char *)xmlStrdup(&DAT_000befd6), pcVar1 == (char *)0x0))
  {
    return 0xffffffff;
  }
  if (*pcVar1 == '#') {
    uVar11 = 1;
  }
  else {
    uVar11 = (uint)(*pcVar1 == '\0');
  }
  pcVar2 = (char *)FUN_00065ce0(piVar9,param_2,"parse");
  if ((pcVar2 == (char *)0x0) || (iVar3 = xmlStrEqual(pcVar2,&DAT_000a97db), iVar3 != 0)) {
    local_3c = 1;
  }
  else {
    iVar3 = xmlStrEqual(pcVar2,"text");
    local_3c = 0;
    if (iVar3 == 0) {
      FUN_00065ac0(param_1,param_2,0x641,"invalid value %s for \'parse\'\n",pcVar2);
      (*xmlFree)(pcVar1);
      goto LAB_00065dc6;
    }
  }
  iVar3 = xmlNodeGetBase(*param_1,param_2);
  if (iVar3 == 0) {
    iVar5 = *(int *)(*param_1 + 0x48);
  }
  else {
    iVar5 = iVar3;
  }
  pcVar4 = (char *)xmlBuildURI(pcVar1,iVar5);
  if (pcVar4 == (char *)0x0) {
    iVar5 = xmlURIEscape(iVar3);
    iVar6 = xmlURIEscape(pcVar1);
    pcVar4 = (char *)xmlBuildURI(iVar6,iVar5);
    if (iVar5 != 0) {
      (*xmlFree)(iVar5);
    }
    if (iVar6 != 0) {
      (*xmlFree)(iVar6);
    }
  }
  if (pcVar2 != (char *)0x0) {
    (*xmlFree)(pcVar2);
  }
  (*xmlFree)(pcVar1);
  if (iVar3 != 0) {
    (*xmlFree)(iVar3);
  }
  if (pcVar4 == (char *)0x0) {
    uVar8 = 0x645;
    pcVar2 = "failed build URL\n";
    pcVar1 = (char *)0x0;
LAB_00065e40:
    FUN_00065ac0(param_1,param_2,uVar8,pcVar2,pcVar1);
    return 0xffffffff;
  }
  pcVar1 = (char *)FUN_00065ce0(piVar9,param_2,"xpointer");
  iVar3 = xmlParseURI(pcVar4);
  if (iVar3 == 0) {
    FUN_00065ac0(param_1,param_2,0x645,"invalid value URI %s\n",pcVar4);
    if (pcVar1 != (char *)0x0) {
      (*xmlFree)(pcVar1);
    }
LAB_00065e84:
    pcVar2 = pcVar4;
    goto LAB_00065dc6;
  }
  pcVar2 = pcVar1;
  if (*(char **)(iVar3 + 0x20) != (char *)0x0) {
    if (param_1[0xe] == 0) {
      FUN_00065ac0(param_1,param_2,0x652,
                   "Invalid fragment identifier in URI %s use the xpointer attribute\n",pcVar4);
      if (pcVar1 != (char *)0x0) {
        (*xmlFree)(pcVar1);
      }
      xmlFreeURI(iVar3);
      goto LAB_00065e84;
    }
    pcVar2 = *(char **)(iVar3 + 0x20);
    if (pcVar1 != (char *)0x0) {
      (*xmlFree)();
      pcVar2 = pcVar1;
    }
    *(undefined4 *)(iVar3 + 0x20) = 0;
  }
  pcVar1 = (char *)xmlSaveUri(iVar3);
  xmlFreeURI(iVar3);
  (*xmlFree)(pcVar4);
  if (pcVar1 == (char *)0x0) {
    uVar8 = 0x645;
    pcVar10 = "invalid value URI %s\n";
    pcVar1 = pcVar4;
LAB_00065eca:
    FUN_00065ac0(param_1,param_2,uVar8,pcVar10,pcVar1);
    if (pcVar2 == (char *)0x0) {
      return 0xffffffff;
    }
LAB_00065dc6:
    (*xmlFree)(pcVar2);
    return 0xffffffff;
  }
  if (uVar11 == 1) {
    if ((local_3c == 1) && ((pcVar2 == (char *)0x0 || (*pcVar2 == '\0')))) {
      uVar8 = 0x640;
      pcVar10 = "detected a local recursion with no xpointer in %s\n";
      goto LAB_00065eca;
    }
  }
  else if (local_3c == 1) {
    for (; (int)uVar11 < param_1[10]; uVar11 = uVar11 + 1) {
      iVar3 = xmlStrEqual(pcVar1,*(undefined4 *)(param_1[0xc] + uVar11 * 4));
      if (iVar3 != 0) {
        uVar8 = 0x640;
        pcVar2 = "detected a recursion in %s\n";
        goto LAB_00065e40;
      }
    }
  }
  puVar7 = (undefined4 *)(*xmlMalloc)(0x24);
  if (puVar7 == (undefined4 *)0x0) {
    FUN_00065a7a(param_1,param_2,"growing XInclude context");
    return 0xffffffff;
  }
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *puVar7 = 0;
  puVar7[1] = uVar8;
  puVar7[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar7[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7[4] = 0;
  puVar7[5] = uVar8;
  puVar7[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar7[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7[7] = 0;
  puVar7[8] = uVar8;
  uVar8 = xmlStrdup(pcVar1);
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = param_2;
  puVar7[5] = 0;
  puVar7[6] = 0;
  puVar7[4] = 0;
  iVar3 = param_1[3];
  *puVar7 = uVar8;
  if (iVar3 == 0) {
    param_1[3] = 4;
    iVar3 = (*xmlMalloc)(0x10);
    param_1[4] = iVar3;
    if (iVar3 == 0) goto LAB_00065fc0;
  }
  iVar3 = param_1[3];
  if (iVar3 <= param_1[2]) {
    param_1[3] = iVar3 << 1;
    iVar3 = (*xmlRealloc)(param_1[4],iVar3 << 3);
    param_1[4] = iVar3;
    if (iVar3 == 0) {
LAB_00065fc0:
      FUN_00065a7a(param_1,param_2,"growing XInclude context");
      FUN_00065b00(puVar7);
      return 0xffffffff;
    }
  }
  iVar3 = param_1[2];
  param_1[2] = iVar3 + 1;
  *(undefined4 **)(param_1[4] + iVar3 * 4) = puVar7;
  puVar7[1] = pcVar2;
  puVar7[2] = 0;
  puVar7[5] = local_3c;
  puVar7[6] = 1;
  (*xmlFree)(pcVar1);
  return 0;
}

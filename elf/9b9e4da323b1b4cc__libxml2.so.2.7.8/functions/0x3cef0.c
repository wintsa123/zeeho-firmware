// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrlen、xmlCreateMemoryParserCtxt、xmlDictFree、xmlDictLookup、FUN_000326c4，使用字符串 "xmlns"，并访问全局量 DAT_000a97db，根据条件分支处理。
// 名称：FUN_0003cef0
// 地址：0x3cef0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0003cef0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  uVar2 = xmlStrlen(param_2);
  puVar3 = (undefined4 *)xmlCreateMemoryParserCtxt(param_2,uVar2);
  if (puVar3 == (undefined4 *)0x0) {
    return 0x1b;
  }
  if (param_3 == (undefined4 *)0x0) {
    param_3 = puVar3;
  }
  puVar3[1] = param_3;
  if (puVar3[0x4a] != 0) {
    xmlDictFree();
  }
  uVar2 = param_1[0x4a];
  puVar3[0x4a] = uVar2;
  uVar2 = xmlDictLookup(uVar2,&DAT_000a97db,3);
  puVar3[0x4e] = uVar2;
  uVar2 = xmlDictLookup(puVar3[0x4a],"xmlns",5);
  puVar3[0x4f] = uVar2;
  uVar2 = xmlDictLookup(puVar3[0x4a],"http://www.w3.org/XML/1998/namespace",0x24);
  puVar3[0x50] = uVar2;
  for (iVar8 = 0; iVar8 < (int)param_1[0x52]; iVar8 = iVar8 + 2) {
    FUN_000326c4(puVar3,*(undefined4 *)(param_1[0x54] + iVar8 * 4),
                 *(undefined4 *)(param_1[0x54] + iVar8 * 4 + 4));
  }
  uVar2 = *puVar3;
  *puVar3 = *param_1;
  FUN_000334c4(puVar3);
  iVar8 = param_1[2];
  puVar3[4] = param_1[4];
  puVar3[0x5a] = param_1[0x5a];
  puVar3[0x44] = param_1[0x44];
  if (iVar8 == 0) {
    iVar4 = xmlNewDoc("1.0");
    if (iVar4 == 0) {
      puVar3[0x4a] = 0;
      *puVar3 = uVar2;
      xmlFreeParserCtxt(puVar3);
      return 1;
    }
    *(undefined4 *)(iVar4 + 0x5c) = 0x40;
    *(undefined4 *)(iVar4 + 0x50) = puVar3[0x4a];
    xmlDictReference();
    puVar3[2] = iVar4;
    uVar9 = 0;
    uVar10 = 0;
  }
  else {
    puVar3[2] = iVar8;
    iVar4 = 0;
    uVar9 = *(undefined4 *)(iVar8 + 0xc);
    uVar10 = *(undefined4 *)(iVar8 + 0x10);
  }
  iVar8 = xmlNewDocNode(puVar3[2],0,"pseudoroot");
  if (iVar8 == 0) {
    puVar3[0x4a] = 0;
    *puVar3 = uVar2;
    xmlFreeParserCtxt(puVar3);
    if (iVar4 != 0) {
      xmlFreeDoc(iVar4);
    }
    return 1;
  }
  iVar5 = puVar3[2];
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  xmlAddChild(iVar5,iVar8);
  nodePush(puVar3,*(undefined4 *)(puVar3[2] + 0xc));
  puVar3[0x2b] = 7;
  iVar5 = param_1[0x3e];
  puVar3[0x1a] = 0;
  iVar8 = param_1[0x1a];
  puVar3[0x3e] = iVar5 + 1;
  uVar7 = param_1[0x45];
  puVar3[0x45] = uVar7;
  if ((iVar8 != 0) || (param_1[4] != 0)) {
    puVar3[0x45] = uVar7 | 8;
  }
  puVar3[0x5b] = param_1[0x5b];
  puVar3[0x57] = param_1[0x57];
  puVar3[0x58] = param_1[0x58];
  xmlParseContent(puVar3);
  cVar1 = **(char **)(puVar3[9] + 0x10);
  if (cVar1 == '<') {
    if ((*(char **)(puVar3[9] + 0x10))[1] != '/') goto LAB_0003d108;
    uVar6 = 0x55;
  }
  else {
    if (cVar1 == '\0') goto LAB_0003d090;
LAB_0003d108:
    uVar6 = 0x56;
  }
  FUN_0003282c(puVar3,uVar6,0);
LAB_0003d090:
  if (puVar3[0xd] != *(int *)(puVar3[2] + 0xc)) {
    FUN_0003282c(puVar3,0x55,0);
  }
  if (puVar3[3] == 0) {
    iVar8 = puVar3[0x15];
    if (iVar8 == 0) {
      iVar8 = 1;
    }
  }
  else if (param_4 == (int *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(*(int *)(puVar3[2] + 0xc) + 0xc);
    *param_4 = iVar8;
    for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
      if ((((param_1[0x1a] != 0) && (param_1[3] != 0)) && (iVar5 = param_1[2], iVar5 != 0)) &&
         ((*(int *)(iVar5 + 0x2c) != 0 && (*(int *)(iVar8 + 4) == 1)))) {
        uVar7 = xmlValidateElement(param_1 + 0x1b,iVar5,iVar8);
        param_1[0x19] = param_1[0x19] & uVar7;
      }
      *(undefined4 *)(iVar8 + 0x14) = 0;
    }
    *(undefined4 *)(*(int *)(puVar3[2] + 0xc) + 0xc) = 0;
    iVar8 = 0;
  }
  if (puVar3[2] != 0) {
    xmlFreeNode(*(undefined4 *)(puVar3[2] + 0xc));
    iVar5 = puVar3[2];
    *(undefined4 *)(iVar5 + 0xc) = uVar9;
    *(undefined4 *)(iVar5 + 0x10) = uVar10;
  }
  param_1[0x6e] = param_1[0x6e] + puVar3[0x6e];
  if (puVar3[0x61] != 0) {
    xmlCopyError(puVar3 + 0x60,param_1 + 0x60);
  }
  *puVar3 = uVar2;
  puVar3[0x4a] = 0;
  puVar3[0x57] = 0;
  puVar3[0x58] = 0;
  xmlFreeParserCtxt(puVar3);
  if (iVar4 == 0) {
    return iVar8;
  }
  xmlFreeDoc(iVar4);
  return iVar8;
}

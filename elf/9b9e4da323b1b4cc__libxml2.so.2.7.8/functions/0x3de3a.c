// 功能：实现 xmlParseCtxtExternalEntity：解析输入并执行相应处理流程；调用 FUN_00034198、FUN_000334c4、xmlNewDoc、xmlFreeParserCtxt、xmlDictReference，使用字符串 "1.0"，并访问全局量 DAT_000a97db，根据条件分支处理。
// 名称：xmlParseCtxtExternalEntity
// 地址：0x3de3a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseCtxtExternalEntity(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  int local_24;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if ((0x28 < (int)param_1[0x3e]) &&
     ((-1 < (int)(param_1[0x5a] << 0xc) || (0x400 < (int)param_1[0x3e])))) {
    return 0x59;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if ((param_2 == 0) && (param_3 == 0)) {
    return -1;
  }
  if (param_1[2] == 0) {
    return -1;
  }
  local_24 = param_2;
  puVar2 = (undefined4 *)FUN_00034198(param_2,param_3,0,param_1,param_1);
  if (puVar2 == (undefined4 *)0x0) {
    return -1;
  }
  uVar9 = *puVar2;
  *puVar2 = *param_1;
  FUN_000334c4();
  iVar3 = xmlNewDoc("1.0");
  if (iVar3 == 0) {
    xmlFreeParserCtxt(puVar2);
    return -1;
  }
  *(undefined4 *)(iVar3 + 0x5c) = 0x40;
  if (*(int *)(param_1[2] + 0x50) != 0) {
    *(int *)(iVar3 + 0x50) = *(int *)(param_1[2] + 0x50);
    xmlDictReference();
  }
  iVar6 = param_1[2];
  if (iVar6 != 0) {
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar6 + 0x2c);
    *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar6 + 0x30);
  }
  if (*(int *)(iVar6 + 0x48) != 0) {
    uVar4 = xmlStrdup();
    *(undefined4 *)(iVar3 + 0x48) = uVar4;
  }
  iVar6 = xmlNewDocNode(iVar3,0,"pseudoroot");
  if (iVar6 == 0) {
    *puVar2 = uVar9;
    xmlFreeParserCtxt(puVar2);
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    xmlFreeDoc(iVar3);
    return -1;
  }
  xmlAddChild(iVar3,iVar6);
  nodePush(puVar2,*(undefined4 *)(iVar3 + 0xc));
  iVar6 = param_1[2];
  if (iVar6 == 0) {
    puVar2[2] = iVar3;
  }
  else {
    iVar5 = *(int *)(iVar3 + 0xc);
    puVar2[2] = iVar6;
    *(int *)(iVar5 + 0x20) = iVar6;
  }
  if ((puVar2[0x49] == 0) && (*(int *)(puVar2[9] + 0x14) - *(int *)(puVar2[9] + 0x10) < 0xfa)) {
    FUN_00034440(puVar2);
  }
  piVar7 = *(int **)(puVar2[9] + 0x10);
  if (3 < *(int *)(puVar2[9] + 0x14) - (int)piVar7) {
    local_24 = *piVar7;
    iVar6 = xmlDetectCharEncoding(&local_24);
    if (iVar6 != 0) {
      xmlSwitchEncoding(puVar2,iVar6);
    }
  }
  pcVar8 = *(char **)(puVar2[9] + 0x10);
  if (((((*pcVar8 == '<') && (pcVar8[1] == '?')) && (pcVar8[2] == 'x')) &&
      ((pcVar8[3] == 'm' && (pcVar8[4] == 'l')))) &&
     (((byte)(pcVar8[5] - 9) < 0x18 &&
      ((int)((0x800013U >> (uint)(byte)(pcVar8[5] - 9)) << 0x1f) < 0)))) {
    xmlParseTextDecl(puVar2);
    iVar6 = xmlStrEqual(param_1[5],"1.0");
    if ((iVar6 != 0) && (iVar6 = xmlStrEqual(*(undefined4 *)(puVar2[9] + 0x30),"1.0"), iVar6 == 0))
    {
      FUN_00033ec8(puVar2,0x6d,"Version mismatch between document and entity\n");
    }
  }
  uVar4 = param_1[0x19];
  puVar2[0x2b] = 7;
  iVar6 = param_1[0x1a];
  puVar2[0x19] = uVar4;
  uVar4 = param_1[0x45];
  puVar2[0x1a] = iVar6;
  puVar2[0x45] = uVar4;
  puVar2[0x3e] = param_1[0x3e] + 1;
  puVar2[4] = param_1[4];
  if (iVar6 == 0) {
    puVar2[0x1c] = 0;
    uVar4 = 0;
  }
  else {
    puVar2[0x1c] = param_1[0x1c];
    uVar4 = param_1[0x1d];
  }
  puVar2[0x1d] = uVar4;
  puVar2[0x21] = 0;
  puVar2[0x1f] = 0;
  puVar2[0x20] = 0;
  puVar2[0x1e] = 0;
  if (puVar2[0x4a] != 0) {
    xmlDictFree();
  }
  uVar4 = param_1[0x4a];
  puVar2[0x4a] = uVar4;
  uVar4 = xmlDictLookup(uVar4,&DAT_000a97db,3);
  puVar2[0x4e] = uVar4;
  uVar4 = xmlDictLookup(puVar2[0x4a],"xmlns",5);
  puVar2[0x4f] = uVar4;
  uVar4 = xmlDictLookup(puVar2[0x4a],"http://www.w3.org/XML/1998/namespace",0x24);
  puVar2[0x5b] = param_1[0x5b];
  puVar2[0x57] = param_1[0x57];
  puVar2[0x58] = param_1[0x58];
  puVar2[0x46] = param_1[0x46];
  puVar2[0x50] = uVar4;
  xmlParseContent(puVar2);
  param_1[0x1a] = puVar2[0x1a];
  param_1[0x19] = puVar2[0x19];
  cVar1 = **(char **)(puVar2[9] + 0x10);
  if (cVar1 == '<') {
    if ((*(char **)(puVar2[9] + 0x10))[1] != '/') goto LAB_0003e0e6;
    uVar4 = 0x55;
  }
  else {
    if (cVar1 == '\0') goto LAB_0003e092;
LAB_0003e0e6:
    uVar4 = 0x56;
  }
  FUN_0003282c(puVar2,uVar4,0);
LAB_0003e092:
  if (puVar2[0xd] != *(int *)(iVar3 + 0xc)) {
    FUN_0003282c(puVar2,0x55,0);
  }
  if (puVar2[3] == 0) {
    iVar6 = puVar2[0x15];
    if (iVar6 == 0) {
      iVar6 = 1;
    }
  }
  else if (param_4 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(*(int *)(iVar3 + 0xc) + 0xc);
    *param_4 = iVar6;
    for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x18)) {
      *(undefined4 *)(iVar6 + 0x14) = 0;
    }
    *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0xc) = 0;
    iVar6 = 0;
  }
  *puVar2 = uVar9;
  puVar2[0x4a] = 0;
  puVar2[0x57] = 0;
  puVar2[0x58] = 0;
  xmlFreeParserCtxt(puVar2);
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0;
  xmlFreeDoc(iVar3);
  return iVar6;
}

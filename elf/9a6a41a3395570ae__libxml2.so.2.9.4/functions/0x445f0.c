// 功能：实现 xmlParseCtxtExternalEntity：解析输入并执行相应处理流程；调用 FUN_00037820、FUN_00036510、xmlNewDoc、xmlFreeParserCtxt、xmlDictReference，使用字符串 "1.0"，并访问全局量 LAB_00044820，根据条件分支处理。
// 名称：xmlParseCtxtExternalEntity
// 地址：0x445f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseCtxtExternalEntity(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char local_24;
  char local_23;
  char local_22;
  char local_21;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (0x28 < (int)param_1[0x3e]) {
    uVar7 = ((param_1[0x5a] ^ 0x80000) & 0xfffff) >> 0x13;
    if (0x400 < (int)param_1[0x3e]) {
      uVar7 = 1;
    }
    if (uVar7 != 0) {
      return 0x59;
    }
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_2 == 0 && param_3 == 0) {
    return -1;
  }
  if (param_1[2] == 0) {
    return -1;
  }
  puVar2 = (undefined4 *)FUN_00037820(param_2,param_3,0,param_1);
  if (puVar2 == (undefined4 *)0x0) {
    return -1;
  }
  uVar11 = *puVar2;
  *puVar2 = *param_1;
  FUN_00036510();
  iVar3 = xmlNewDoc("1.0");
  if (iVar3 == 0) {
    xmlFreeParserCtxt(puVar2);
    return -1;
  }
  iVar8 = param_1[2];
  *(undefined4 *)(iVar3 + 0x5c) = 0x40;
  if (*(int *)(iVar8 + 0x50) == 0) {
LAB_00044820:
    uVar4 = *(undefined4 *)(iVar8 + 0x30);
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar8 + 0x2c);
    *(undefined4 *)(iVar3 + 0x30) = uVar4;
  }
  else {
    *(int *)(iVar3 + 0x50) = *(int *)(iVar8 + 0x50);
    xmlDictReference();
    iVar8 = param_1[2];
    if (iVar8 != 0) goto LAB_00044820;
  }
  if (*(int *)(iVar8 + 0x48) != 0) {
    uVar4 = xmlStrdup();
    *(undefined4 *)(iVar3 + 0x48) = uVar4;
  }
  iVar8 = xmlNewDocNode(iVar3,0,"pseudoroot");
  if (iVar8 == 0) {
    *puVar2 = uVar11;
    xmlFreeParserCtxt(puVar2,0);
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    xmlFreeDoc(iVar3);
    return -1;
  }
  xmlAddChild(iVar3);
  nodePush(puVar2,*(undefined4 *)(iVar3 + 0xc));
  iVar8 = param_1[2];
  if (iVar8 == 0) {
    puVar2[2] = iVar3;
  }
  else {
    iVar5 = *(int *)(iVar3 + 0xc);
    puVar2[2] = iVar8;
    *(int *)(iVar5 + 0x20) = iVar8;
  }
  iVar8 = puVar2[9];
  if (puVar2[0x49] == 0) {
    pcVar9 = *(char **)(iVar8 + 0x10);
    if (*(int *)(iVar8 + 0x14) - (int)pcVar9 < 0xfa) {
      FUN_00037af0(puVar2);
      iVar8 = puVar2[9];
      goto LAB_00044832;
    }
LAB_000446e2:
    local_24 = *pcVar9;
    local_23 = pcVar9[1];
    local_22 = pcVar9[2];
    local_21 = pcVar9[3];
    iVar8 = xmlDetectCharEncoding(&local_24,4);
    if (iVar8 != 0) {
      xmlSwitchEncoding(puVar2,iVar8);
    }
    pcVar9 = *(char **)(puVar2[9] + 0x10);
    cVar1 = *pcVar9;
  }
  else {
LAB_00044832:
    pcVar9 = *(char **)(iVar8 + 0x10);
    if (3 < *(int *)(iVar8 + 0x14) - (int)pcVar9) goto LAB_000446e2;
    cVar1 = *pcVar9;
  }
  if (((((cVar1 == '<') && (pcVar9[1] == '?')) && (pcVar9[2] == 'x')) &&
      ((pcVar9[3] == 'm' && (pcVar9[4] == 'l')))) &&
     (((byte)(pcVar9[5] - 9) < 0x18 &&
      ((int)((0x800013U >> (uint)(byte)(pcVar9[5] - 9)) << 0x1f) < 0)))) {
    xmlParseTextDecl(puVar2);
    iVar8 = xmlStrEqual(param_1[5],"1.0");
    if ((iVar8 != 0) && (iVar8 = xmlStrEqual(*(undefined4 *)(puVar2[9] + 0x30),"1.0"), iVar8 == 0))
    {
      FUN_00036bac(puVar2,0x6d,"Version mismatch between document and entity\n");
    }
  }
  uVar4 = param_1[0x19];
  iVar8 = param_1[0x1a];
  uVar12 = param_1[0x45];
  puVar10 = (undefined4 *)param_1[1];
  if (param_1 == (undefined4 *)param_1[1]) {
    puVar10 = puVar2;
  }
  puVar2[1] = puVar10;
  iVar5 = param_1[0x3e];
  puVar2[0x19] = uVar4;
  uVar4 = param_1[4];
  puVar2[0x1a] = iVar8;
  puVar2[0x45] = uVar12;
  puVar2[0x3e] = iVar5 + 1;
  puVar2[4] = uVar4;
  puVar2[0x2b] = 7;
  if (iVar8 == 0) {
    puVar2[0x1c] = 0;
    puVar2[0x1d] = 0;
  }
  else {
    uVar4 = param_1[0x1d];
    puVar2[0x1c] = param_1[0x1c];
    puVar2[0x1d] = uVar4;
  }
  puVar2[0x21] = 0;
  puVar2[0x1f] = 0;
  puVar2[0x20] = 0;
  puVar2[0x1e] = 0;
  if (puVar2[0x4a] != 0) {
    xmlDictFree();
  }
  uVar4 = param_1[0x4a];
  puVar2[0x4a] = uVar4;
  uVar4 = xmlDictLookup(uVar4,&DAT_000c5314,3);
  puVar2[0x4e] = uVar4;
  uVar4 = xmlDictLookup(puVar2[0x4a],"xmlns",5);
  puVar2[0x4f] = uVar4;
  uVar4 = xmlDictLookup(puVar2[0x4a],"http://www.w3.org/XML/1998/namespace",0x24);
  uVar12 = param_1[0x57];
  uVar6 = param_1[0x58];
  uVar13 = param_1[0x5b];
  puVar2[0x50] = uVar4;
  uVar4 = param_1[0x46];
  puVar2[0x57] = uVar12;
  puVar2[0x58] = uVar6;
  puVar2[0x5b] = uVar13;
  puVar2[0x46] = uVar4;
  xmlParseContent(puVar2);
  uVar4 = puVar2[0x1a];
  pcVar9 = *(char **)(puVar2[9] + 0x10);
  param_1[0x19] = puVar2[0x19];
  param_1[0x1a] = uVar4;
  cVar1 = *pcVar9;
  if (cVar1 == '<') {
    if (pcVar9[1] == '/') {
      FUN_00035ac8(puVar2,0x55,0);
      goto LAB_000447da;
    }
  }
  else if (cVar1 == '\0') goto LAB_000447da;
  FUN_00035ac8(puVar2,0x56,0);
LAB_000447da:
  if (puVar2[0xd] != *(int *)(iVar3 + 0xc)) {
    FUN_00035ac8(puVar2,0x55,0);
  }
  if (puVar2[3] == 0) {
    iVar8 = puVar2[0x15];
    if (iVar8 == 0) {
      iVar8 = 1;
    }
  }
  else {
    iVar8 = 0;
    if (param_4 != (int *)0x0) {
      iVar8 = *(int *)(*(int *)(iVar3 + 0xc) + 0xc);
      *param_4 = iVar8;
      for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
        *(undefined4 *)(iVar8 + 0x14) = 0;
      }
      iVar8 = 0;
      *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0xc) = 0;
    }
  }
  *puVar2 = uVar11;
  puVar2[0x4a] = 0;
  puVar2[0x57] = 0;
  puVar2[0x58] = 0;
  xmlFreeParserCtxt(puVar2);
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0;
  xmlFreeDoc(iVar3);
  return iVar8;
}

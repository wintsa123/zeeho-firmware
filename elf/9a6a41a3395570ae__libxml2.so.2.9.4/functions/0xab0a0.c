// 功能：实现 xmlTextReaderSetup：处理相关业务逻辑；调用 xmlFreeParserInputBuffer、xmlBufCreateSize、__xmlGenericError、__xmlGenericErrorContext、xmlBufSetAllocationScheme，使用字符串 "xmlTextReaderSetup : malloc failed "，并访问全局量 LAB_000a7b44_1，根据条件分支处理。
// 名称：xmlTextReaderSetup
// 地址：0xab0a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 xmlTextReaderSetup(undefined4 *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  uint uVar11;

  if (param_1 == (undefined4 *)0x0) {
    if (param_2 == 0) {
      return 0xffffffff;
    }
    xmlFreeParserInputBuffer(param_2);
    return 0xffffffff;
  }
  uVar11 = param_5 | 0x10000;
  param_1[0x2f] = uVar11;
  param_1[1] = 0;
  param_1[0x18] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    uVar7 = param_1[3];
    if ((param_1[7] != 0) && ((int)(uVar7 << 0x1f) < 0)) {
      xmlFreeParserInputBuffer();
      uVar7 = param_1[3] - 1;
    }
    param_1[7] = param_2;
    param_1[3] = uVar7 | 1;
  }
  iVar1 = param_1[0x15];
  if (iVar1 == 0) {
    iVar1 = xmlBufCreateSize(100);
    param_1[0x15] = iVar1;
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar9 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar9)(*puVar3,"xmlTextReaderSetup : malloc failed\n");
      return 0xffffffff;
    }
  }
  xmlBufSetAllocationScheme(iVar1,5);
  iVar1 = param_1[6];
  if (iVar1 == 0) {
    iVar1 = (*xmlMalloc)(0x80);
    param_1[6] = iVar1;
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar9 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar9)(*puVar3,"xmlTextReaderSetup : malloc failed\n");
      return 0xffffffff;
    }
  }
  xmlSAXVersion(iVar1,2);
  iVar1 = param_1[6];
  uVar5 = *(undefined4 *)(iVar1 + 0x3c);
  param_1[8] = *(undefined4 *)(iVar1 + 0x38);
  *(undefined1 **)(iVar1 + 0x38) = &LAB_000a7b44_1;
  iVar6 = *(int *)(iVar1 + 0x6c);
  param_1[9] = uVar5;
  *(undefined1 **)(iVar1 + 0x3c) = &LAB_000a7b78_1;
  if (iVar6 == -0x21124151) {
    uVar5 = *(undefined4 *)(iVar1 + 0x78);
    param_1[10] = *(undefined4 *)(iVar1 + 0x74);
    *(undefined4 *)(iVar1 + 0x74) = 0xa7b89;
    param_1[0xb] = uVar5;
    *(undefined1 **)(iVar1 + 0x78) = &LAB_000a7bd4_1;
  }
  else {
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  uVar5 = *(undefined4 *)(iVar1 + 100);
  param_1[0xc] = *(undefined4 *)(iVar1 + 0x44);
  *(undefined1 **)(iVar1 + 0x44) = &LAB_000a7bf0_1;
  *(undefined1 **)(iVar1 + 0x48) = &LAB_000a7bf0_1;
  param_1[0xd] = uVar5;
  *(undefined1 **)(iVar1 + 100) = &LAB_000a7c00_1;
  *param_1 = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if (param_2 == 0) {
    iVar1 = param_1[5];
    goto LAB_000ab1d4;
  }
  uVar7 = xmlBufUse(*(undefined4 *)(param_1[7] + 0x10));
  if (uVar7 < 4) {
    xmlParserInputBufferRead(param_2,4);
    iVar1 = param_1[5];
    if (iVar1 == 0) goto LAB_000ab34c;
LAB_000ab170:
    xmlCtxtReset(iVar1);
    iVar1 = xmlAllocParserInputBuffer(0);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    piVar2 = (int *)xmlNewInputStream(param_1[5]);
    if (piVar2 == (int *)0x0) {
      xmlFreeParserInputBuffer(iVar1);
      return 0xffffffff;
    }
    if (param_3 == 0) {
      piVar2[1] = 0;
    }
    else {
      iVar6 = xmlCanonicPath(param_3);
      piVar2[1] = iVar6;
    }
    *piVar2 = iVar1;
    xmlBufResetInput(*(undefined4 *)(iVar1 + 0x10),piVar2);
    inputPush(param_1[5],piVar2);
    iVar1 = param_1[5];
    param_1[0xf] = 0;
  }
  else {
    iVar1 = param_1[5];
    if (iVar1 != 0) goto LAB_000ab170;
LAB_000ab34c:
    uVar7 = xmlBufUse(*(undefined4 *)(param_1[7] + 0x10));
    if (uVar7 < 4) {
      iVar1 = xmlCreatePushParserCtxt(param_1[6],0,0,0,param_3);
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[5] = iVar1;
    }
    else {
      uVar10 = param_1[6];
      uVar5 = xmlBufContent(*(undefined4 *)(param_1[7] + 0x10));
      iVar1 = xmlCreatePushParserCtxt(uVar10,0,uVar5,4,param_3);
      param_1[0xe] = 0;
      param_1[0xf] = 4;
      param_1[5] = iVar1;
    }
  }
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)__xmlGenericError();
    pcVar9 = (code *)*puVar3;
    puVar3 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar9)(*puVar3,"xmlTextReaderSetup : malloc failed\n");
    return 0xffffffff;
  }
LAB_000ab1d4:
  iVar6 = param_1[0x16];
  iVar8 = *(int *)(iVar1 + 0x128);
  if (iVar6 == 0) {
    if (iVar8 == 0) {
      uVar5 = xmlDictCreate();
      *(undefined4 *)(iVar1 + 0x128) = uVar5;
      iVar1 = param_1[5];
      iVar8 = *(int *)(iVar1 + 0x128);
    }
    param_1[0x16] = iVar8;
  }
  else if (iVar8 == 0) {
    *(int *)(iVar1 + 0x128) = iVar6;
  }
  else if (iVar6 != iVar8) {
    xmlDictFree();
    iVar1 = param_1[5];
    param_1[0x16] = *(undefined4 *)(iVar1 + 0x128);
  }
  iVar6 = param_1[0x29];
  *(undefined4 **)(iVar1 + 0x110) = param_1;
  *(undefined4 *)(iVar1 + 0x118) = 1;
  *(undefined4 *)(iVar1 + 0x16c) = 1;
  *(undefined4 *)(iVar1 + 0x134) = 1;
  *(undefined4 *)(iVar1 + 0x1b4) = 5;
  if (iVar6 != 0) {
    xmlXIncludeFreeContext();
    param_1[0x29] = 0;
  }
  if ((param_5 & 0x400) == 0) {
    param_1[0x27] = 0;
    iVar1 = param_1[0x2d];
    param_1[0x2a] = 0;
  }
  else {
    param_1[0x27] = 1;
    uVar5 = xmlDictLookup(param_1[0x16],"include",0xffffffff);
    iVar1 = param_1[0x2d];
    uVar11 = uVar11 - 0x400;
    param_1[0x2a] = 0;
    param_1[0x28] = uVar5;
  }
  if (iVar1 == 0) {
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    iVar6 = 0;
  }
  else {
    iVar6 = param_1[0x2b];
  }
  while (iVar8 = iVar6 + -1, 0 < iVar6) {
    iVar4 = *(int *)(iVar1 + iVar8 * 4);
    param_1[0x2b] = iVar8;
    iVar6 = iVar8;
    if (iVar4 != 0) {
      xmlFreePattern();
      iVar6 = param_1[0x2b];
      iVar1 = param_1[0x2d];
      *(undefined4 *)(iVar1 + iVar6 * 4) = 0;
    }
  }
  if ((int)(uVar11 << 0x1b) < 0) {
    param_1[2] = 1;
  }
  xmlCtxtUseOptions(param_1[5],uVar11);
  if ((param_4 != 0) && (iVar1 = xmlFindCharEncodingHandler(param_4), iVar1 != 0)) {
    xmlSwitchToEncoding(param_1[5],iVar1);
  }
  if (((param_3 != 0) && (iVar1 = *(int *)(param_1[5] + 0x24), iVar1 != 0)) &&
     (*(int *)(iVar1 + 4) == 0)) {
    uVar5 = xmlStrdup(param_3);
    *(undefined4 *)(iVar1 + 4) = uVar5;
  }
  param_1[1] = 0;
  return 0;
}

// 功能：实现 xmlTextReaderSetup：处理相关业务逻辑；调用 xmlFreeParserInputBuffer、xmlBufferCreateSize、__xmlGenericError、__xmlGenericErrorContext、xmlSAXVersion，使用字符串 "xmlTextReaderSetup : malloc failed "，并访问全局量 LAB_000917e0，根据条件分支处理。
// 名称：xmlTextReaderSetup
// 地址：0x917ba
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderSetup(undefined4 *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;

  if (param_1 == (undefined4 *)0x0) {
    if (param_2 == 0) {
      return 0xffffffff;
    }
LAB_000917e0:
    xmlFreeParserInputBuffer(param_2);
    return 0xffffffff;
  }
  uVar10 = param_5 | 0x10000;
  param_1[1] = 0;
  param_1[0x18] = 0;
  param_1[0x2e] = uVar10;
  param_1[2] = 0;
  if (param_2 != 0) {
    if ((param_1[7] != 0) && ((int)(param_1[3] << 0x1f) < 0)) {
      xmlFreeParserInputBuffer();
      param_1[3] = param_1[3] + -1;
    }
    param_1[7] = param_2;
    param_1[3] = param_1[3] | 1;
  }
  if (param_1[0x15] == 0) {
    iVar1 = xmlBufferCreateSize(100);
    param_1[0x15] = iVar1;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar8 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      goto LAB_00091832;
    }
  }
  if (param_1[6] == 0) {
    uVar3 = (*xmlMalloc)(0x80);
    param_1[6] = uVar3;
  }
  if (param_1[6] == 0) {
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar8 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    goto LAB_00091832;
  }
  xmlSAXVersion(param_1[6],2);
  iVar1 = param_1[6];
  iVar6 = *(int *)(iVar1 + 0x6c);
  param_1[8] = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(iVar1 + 0x38) = 0x8eaff;
  param_1[9] = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined1 **)(iVar1 + 0x3c) = &LAB_0008eb30_1;
  if (iVar6 == -0x21124151) {
    param_1[10] = *(undefined4 *)(iVar1 + 0x74);
    *(undefined4 *)(iVar1 + 0x74) = 0x8eb3f;
    param_1[0xb] = *(undefined4 *)(iVar1 + 0x78);
    *(undefined4 *)(iVar1 + 0x78) = 0x8eb89;
  }
  else {
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  param_1[0xc] = *(undefined4 *)(iVar1 + 0x44);
  *(undefined1 **)(iVar1 + 0x44) = &LAB_0008eba2_1;
  *(undefined1 **)(iVar1 + 0x48) = &LAB_0008eba2_1;
  param_1[0xd] = *(undefined4 *)(iVar1 + 100);
  *(undefined1 **)(iVar1 + 100) = &LAB_0008ebb0_1;
  *param_1 = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if (param_2 != 0) {
    if (*(uint *)(*(int *)(param_1[7] + 0x10) + 4) < 4) {
      xmlParserInputBufferRead(param_2,4);
    }
    if (param_1[5] == 0) {
      if (3 < (uint)(*(undefined4 **)(param_1[7] + 0x10))[1]) {
        uVar4 = xmlCreatePushParserCtxt(param_1[6],0,**(undefined4 **)(param_1[7] + 0x10),4,param_3)
        ;
        uVar3 = 4;
        param_1[0xe] = 0;
        param_1[5] = uVar4;
        goto LAB_000918ec;
      }
      uVar3 = xmlCreatePushParserCtxt(param_1[6],0,0,0,param_3);
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[5] = uVar3;
    }
    else {
      xmlCtxtReset(param_1[5]);
      param_2 = xmlAllocParserInputBuffer(0);
      if (param_2 == 0) {
        return 0xffffffff;
      }
      piVar5 = (int *)xmlNewInputStream(param_1[5]);
      if (piVar5 == (int *)0x0) goto LAB_000917e0;
      if (param_3 == 0) {
        piVar5[1] = 0;
      }
      else {
        iVar1 = xmlCanonicPath(param_3);
        piVar5[1] = iVar1;
      }
      piVar7 = *(int **)(param_2 + 0x10);
      uVar3 = param_1[5];
      *piVar5 = param_2;
      iVar6 = *piVar7;
      iVar1 = piVar7[1];
      piVar5[3] = iVar6;
      piVar5[4] = iVar6;
      piVar5[5] = iVar6 + iVar1;
      inputPush(uVar3,piVar5);
      uVar3 = 0;
LAB_000918ec:
      param_1[0xf] = uVar3;
    }
    if (param_1[5] == 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar8 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
LAB_00091832:
      (*pcVar8)(*puVar2,"xmlTextReaderSetup : malloc failed\n");
      return 0xffffffff;
    }
  }
  iVar9 = param_1[5];
  iVar1 = param_1[0x16];
  iVar6 = *(int *)(iVar9 + 0x128);
  if (iVar1 == 0) {
    if (iVar6 == 0) {
      uVar3 = xmlDictCreate();
      *(undefined4 *)(iVar9 + 0x128) = uVar3;
    }
  }
  else {
    if (iVar6 == 0) {
      *(int *)(iVar9 + 0x128) = iVar1;
      goto LAB_00091990;
    }
    if (iVar1 == iVar6) goto LAB_00091990;
    xmlDictFree();
  }
  param_1[0x16] = *(undefined4 *)(param_1[5] + 0x128);
LAB_00091990:
  iVar6 = param_1[5];
  iVar1 = param_1[0x28];
  *(undefined4 *)(iVar6 + 0x118) = 1;
  *(undefined4 *)(iVar6 + 0x16c) = 1;
  *(undefined4 *)(iVar6 + 0x134) = 1;
  *(undefined4 **)(iVar6 + 0x110) = param_1;
  *(undefined4 *)(iVar6 + 0x1b4) = 5;
  if (iVar1 != 0) {
    xmlXIncludeFreeContext();
    param_1[0x28] = 0;
  }
  if ((param_5 & 0x400) == 0) {
    param_1[0x26] = 0;
  }
  else {
    param_1[0x26] = 1;
    uVar3 = xmlDictLookup(param_1[0x16],"include",0xffffffff);
    uVar10 = uVar10 - 0x400;
    param_1[0x27] = uVar3;
  }
  param_1[0x29] = 0;
  if (param_1[0x2c] == 0) {
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
  }
  while (0 < (int)param_1[0x2a]) {
    iVar1 = param_1[0x2a] + -1;
    param_1[0x2a] = iVar1;
    if (*(int *)(param_1[0x2c] + iVar1 * 4) != 0) {
      xmlFreePattern();
      *(undefined4 *)(param_1[0x2c] + param_1[0x2a] * 4) = 0;
    }
  }
  if ((int)(uVar10 << 0x1b) < 0) {
    param_1[2] = 1;
  }
  xmlCtxtUseOptions(param_1[5],uVar10);
  if ((param_4 != 0) && (iVar1 = xmlFindCharEncodingHandler(param_4), iVar1 != 0)) {
    xmlSwitchToEncoding(param_1[5],iVar1);
  }
  if (((param_3 != 0) && (iVar1 = *(int *)(param_1[5] + 0x24), iVar1 != 0)) &&
     (*(int *)(iVar1 + 4) == 0)) {
    uVar3 = xmlStrdup(param_3);
    *(undefined4 *)(iVar1 + 4) = uVar3;
  }
  param_1[1] = 0;
  return 0;
}

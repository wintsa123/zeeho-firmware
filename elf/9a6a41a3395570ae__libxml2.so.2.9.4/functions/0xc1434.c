// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlInitParser、xmlGetCharEncodingName、htmlGetMetaEncoding、htmlSetMetaEncoding、FUN_000bfb88，使用字符串 "<?xml version="，并访问全局量 LAB_000c14fc，根据条件分支处理。
// 名称：FUN_000c1434
// 地址：0xc1434
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000c1434(int param_1,int param_2)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 uVar11;
  bool bVar12;
  bool bVar13;

  uVar4 = *(undefined4 *)(param_2 + 0x3c);
  puVar10 = *(undefined **)(param_1 + 0x10);
  uVar5 = *(undefined4 *)(param_1 + 0x74);
  uVar11 = *(undefined4 *)(param_1 + 0x78);
  iVar8 = *(int *)(param_1 + 0x18);
  xmlInitParser();
  uVar6 = *(uint *)(param_2 + 4);
  if ((uVar6 & 0xfffffffb) != 9) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar2 = *(undefined **)(param_2 + 0x3c);
    if (*(undefined **)(param_2 + 0x3c) == (undefined *)0x0) {
      if (*(int *)(param_2 + 0x4c) == 1) {
        puVar2 = puVar10;
      }
      else {
        puVar2 = (undefined *)xmlGetCharEncodingName();
        uVar6 = *(uint *)(param_2 + 4);
      }
    }
  }
  else {
    *(int *)(param_2 + 0x3c) = *(int *)(param_1 + 0x10);
    puVar2 = puVar10;
  }
  if (uVar6 == 0xd) {
    if (((*(uint *)(param_1 + 0x20) & 0x30) == 0) || ((int)(*(uint *)(param_1 + 0x20) << 0x19) < 0))
    goto LAB_000c14fc;
  }
  else {
    if ((int)(*(uint *)(param_1 + 0x20) << 0x19) < 0) {
LAB_000c14fc:
      if (puVar2 == (undefined *)0x0) {
        puVar2 = (undefined *)htmlGetMetaEncoding(param_2);
        if (puVar2 == (undefined *)0x0) {
          puVar2 = &DAT_000c42ec;
        }
      }
      else {
        htmlSetMetaEncoding(param_2,puVar2);
      }
      if ((((puVar10 == (undefined *)0x0) && (*(int *)(iVar8 + 0xc) == 0)) &&
          (*(int *)(iVar8 + 0x14) == 0)) &&
         (iVar9 = FUN_000bfb88(*(undefined4 *)(param_1 + 0x18),puVar2), iVar9 < 0))
      goto LAB_000c161a;
      htmlDocContentDumpFormatOutput(iVar8,param_2,puVar2,(*(uint *)(param_1 + 0x20) & 1) != 0);
      if (*(int *)(param_1 + 0x10) == 0) {
        return 0;
      }
      goto LAB_000c152e;
    }
    if ((uVar6 != 9) && ((*(uint *)(param_1 + 0x20) & 0x30) == 0)) goto LAB_000c152e;
  }
  uVar6 = xmlParseCharEncoding(puVar2);
  if ((puVar2 == (undefined *)0x0 || puVar10 != (undefined *)0x0) ||
     ((*(int *)(iVar8 + 0xc) != 0 || (*(int *)(iVar8 + 0x14) != 0)))) {
    uVar7 = *(uint *)(param_1 + 0x20);
    bVar1 = false;
    uVar3 = uVar7 & 2;
joined_r0x000c14ac:
    if (uVar3 == 0) {
      xmlOutputBufferWrite(iVar8,0xe,"<?xml version=");
      if (*(int *)(param_2 + 0x38) == 0) {
        xmlOutputBufferWrite(iVar8,5,&DAT_000e1744);
      }
      else {
        xmlBufWriteQuotedString(*(undefined4 *)(iVar8 + 0x10));
      }
      if (puVar2 != (undefined *)0x0) {
        xmlOutputBufferWrite(iVar8,10," encoding=");
        xmlBufWriteQuotedString(*(undefined4 *)(iVar8 + 0x10),puVar2);
      }
      if (*(int *)(param_2 + 0x28) == 0) {
        xmlOutputBufferWrite(iVar8,0x10," standalone=\"no\"");
      }
      else if (*(int *)(param_2 + 0x28) == 1) {
        xmlOutputBufferWrite(iVar8,0x11," standalone=\"yes\"");
      }
      xmlOutputBufferWrite(iVar8,3,&DAT_000d1f54);
      uVar7 = *(uint *)(param_1 + 0x20);
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x20);
    bVar1 = false;
    if ((uVar7 & 2) == 0) {
      bVar13 = 0x15 < uVar6;
      bVar12 = uVar6 != 0x16;
      if (bVar12) {
        bVar13 = uVar6 != 0;
      }
      bVar1 = bVar13 && (bVar12 && uVar6 != 1);
      uVar3 = 0;
      if (bVar13 && (bVar12 && uVar6 != 1)) {
        iVar9 = FUN_000bfb88(*(undefined4 *)(param_1 + 0x18),puVar2);
        if (iVar9 < 0) {
LAB_000c161a:
          *(undefined4 *)(param_2 + 0x3c) = uVar4;
          return 0xffffffff;
        }
        uVar7 = *(uint *)(param_1 + 0x20);
        uVar3 = uVar7 & 2;
      }
      if (*(int *)(param_1 + 0x74) == 0xbf75d) {
        *(undefined4 *)(param_1 + 0x74) = 0;
      }
      if (*(int *)(param_1 + 0x78) == 0xbf75d) {
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
      goto joined_r0x000c14ac;
    }
  }
  uVar6 = (uVar7 & 0x1f) >> 4;
  if ((-1 < (int)(uVar7 << 0x1c)) && (iVar9 = xmlGetIntSubset(param_2), iVar9 != 0)) {
    uVar6 = xmlIsXHTML(*(undefined4 *)(iVar9 + 0x38),*(undefined4 *)(iVar9 + 0x34));
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
  }
  for (iVar9 = *(int *)(param_2 + 0xc); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x18)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (uVar6 == 0) {
      FUN_000c0ea0();
    }
    else {
      FUN_000c02c4(param_1,iVar9);
    }
    xmlOutputBufferWrite(iVar8,1,"\n");
  }
  if (bVar1) {
    iVar8 = *(int *)(param_1 + 0x18);
    xmlOutputBufferFlush(iVar8);
    xmlCharEncCloseFunc(*(undefined4 *)(iVar8 + 0xc));
    xmlBufFree(*(undefined4 *)(iVar8 + 0x14));
    *(undefined4 *)(iVar8 + 0xc) = 0;
    *(undefined4 *)(iVar8 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x74) = uVar5;
    *(undefined4 *)(param_1 + 0x78) = uVar11;
  }
LAB_000c152e:
  *(undefined4 *)(param_2 + 0x3c) = uVar4;
  return 0;
}

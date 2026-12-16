// 功能：实现 xmlXPathTranslateFunction：转换、编码或序列化数据；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlBufCreate、xmlBufContent，使用字符串 "xmlXPathTranslateFunction: Invalid UTF8 strin…"，并访问全局量 LAB_0006ccee，根据条件分支处理。
// 名称：xmlXPathTranslateFunction
// 地址：0x6cbfc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathTranslateFunction(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 uVar11;
  code *pcVar12;
  byte *pbVar13;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 3) {
    xmlXPathErr(param_1,0xc);
    return;
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x2c) + 2) {
    xmlXPathErr(param_1,0x17);
    return;
  }
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
    xmlXPathStringFunction(param_1,1);
  }
  iVar1 = valuePop(param_1);
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
    xmlXPathStringFunction(param_1,1);
  }
  iVar2 = valuePop(param_1);
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
    xmlXPathStringFunction(param_1,1);
  }
  iVar3 = valuePop(param_1);
  iVar4 = xmlBufCreate();
  if (iVar4 == 0) {
LAB_0006ccee:
    uVar11 = *(undefined4 *)(param_1 + 0xc);
    uVar7 = xmlBufContent(iVar4);
    uVar7 = FUN_0006bb04(uVar11,uVar7);
    valuePush(param_1,uVar7);
    xmlBufFree(iVar4);
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar3);
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar2);
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar1);
    return;
  }
  iVar5 = xmlUTF8Strlen(*(undefined4 *)(iVar1 + 0x18));
  pbVar9 = *(byte **)(iVar3 + 0x18);
  do {
    do {
      while( true ) {
        pbVar13 = pbVar9 + 1;
        uVar10 = (uint)*pbVar9;
        if (uVar10 == 0) goto LAB_0006ccee;
        iVar6 = xmlUTF8Strloc(*(undefined4 *)(iVar2 + 0x18),pbVar9);
        if ((-1 < iVar6) &&
           ((iVar5 <= iVar6 ||
            (pbVar9 = (byte *)xmlUTF8Strpos(*(undefined4 *)(iVar1 + 0x18)), pbVar9 == (byte *)0x0)))
           ) break;
        uVar7 = xmlUTF8Strsize(pbVar9,1);
        xmlBufAdd(iVar4,pbVar9,uVar7);
        pbVar9 = pbVar13;
        if ((int)(uVar10 << 0x18) < 0) goto LAB_0006cca8;
      }
      pbVar9 = pbVar13;
    } while (-1 < (int)(uVar10 << 0x18));
LAB_0006cca8:
    if ((uVar10 & 0xc0) != 0xc0) {
      puVar8 = (undefined4 *)__xmlGenericError();
      pcVar12 = (code *)*puVar8;
      puVar8 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar12)(*puVar8,"xmlXPathTranslateFunction: Invalid UTF8 string\n");
      goto LAB_0006ccee;
    }
    do {
      pbVar9 = pbVar13 + 1;
      if ((*pbVar13 & 0xc0) != 0x80) {
        puVar8 = (undefined4 *)__xmlGenericError();
        pcVar12 = (code *)*puVar8;
        puVar8 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar12)(*puVar8,"xmlXPathTranslateFunction: Invalid UTF8 string\n");
        goto LAB_0006ccee;
      }
      iVar6 = uVar10 << 0x1a;
      pbVar13 = pbVar9;
      uVar10 = (uVar10 & 0x7f) << 1;
    } while (iVar6 < 0);
  } while( true );
}

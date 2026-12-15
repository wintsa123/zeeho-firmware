// 功能：实现 htmlDocDumpMemoryFormat：转换、编码或序列化数据；调用 xmlInitParser、htmlGetMetaEncoding、xmlFindCharEncodingHandler、xmlParseCharEncoding、xmlAllocOutputBufferInternal，使用字符串 "ascii"，并访问全局量 LAB_00056502，根据条件分支处理。
// 名称：htmlDocDumpMemoryFormat
// 地址：0x564ec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void htmlDocDumpMemoryFormat(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  xmlInitParser();
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  if (param_1 == 0) goto LAB_00056502;
  iVar1 = htmlGetMetaEncoding(param_1);
  if (iVar1 == 0) {
LAB_00056516:
    iVar1 = xmlFindCharEncodingHandler(&DAT_000a6aea);
    if (iVar1 == 0) {
      xmlFindCharEncodingHandler("ascii");
    }
  }
  else {
    iVar2 = xmlParseCharEncoding();
    if (iVar2 == *(int *)(param_1 + 0x4c)) {
      iVar1 = xmlFindCharEncodingHandler(iVar1);
      if (iVar1 == 0) goto LAB_00056516;
    }
    else if ((*(int *)(param_1 + 0x4c) != 1) ||
            (iVar1 = xmlFindCharEncodingHandler(iVar1), iVar1 == 0)) goto LAB_00056502;
  }
  iVar1 = xmlAllocOutputBufferInternal();
  if (iVar1 != 0) {
    htmlDocContentDumpFormatOutput(iVar1,param_1,0,param_4);
    xmlOutputBufferFlush(iVar1);
    puVar4 = *(undefined4 **)(iVar1 + 0x14);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(iVar1 + 0x10);
    }
    uVar3 = *puVar4;
    *param_3 = puVar4[1];
    uVar3 = xmlStrndup(uVar3);
    *param_2 = uVar3;
    xmlOutputBufferClose(iVar1);
    return;
  }
LAB_00056502:
  *param_2 = 0;
  *param_3 = 0;
  return;
}

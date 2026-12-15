// 功能：实现 xmlCtxtResetPush：清理、释放相关资源或注销对象；调用 xmlDetectCharEncoding、xmlAllocParserInputBuffer、xmlCtxtReset、xmlErrMemory、xmlFreeParserInputBuffer，使用字符串 "Unsupported encoding %s "，并访问全局量 LAB_00046b76，根据条件分支处理。
// 名称：xmlCtxtResetPush
// 地址：0x469ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlCtxtResetPush(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;

  if (param_1 == 0) {
    return 1;
  }
  iVar5 = 0;
  if (param_5 == 0 && (3 < param_3 && param_2 != 0)) {
    iVar5 = xmlDetectCharEncoding(param_2,param_3);
  }
  iVar1 = xmlAllocParserInputBuffer(iVar5);
  if (iVar1 == 0) {
    return 1;
  }
  xmlCtxtReset(param_1);
  if (*(int *)(param_1 + 0x158) == 0) {
    iVar4 = (*xmlMalloc)(*(int *)(param_1 + 0xc0) * 0xc);
    *(int *)(param_1 + 0x158) = iVar4;
    if (iVar4 == 0) {
      xmlErrMemory(param_1,0);
      xmlFreeParserInputBuffer(iVar1);
      return 1;
    }
  }
  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    piVar3 = (int *)xmlNewInputStream(param_1);
    if (piVar3 == (int *)0x0) goto LAB_00046b76;
    piVar3[1] = 0;
  }
  else {
    uVar2 = xmlParserGetDirectory(param_4);
    *(undefined4 *)(param_1 + 0xb4) = uVar2;
    piVar3 = (int *)xmlNewInputStream(param_1);
    if (piVar3 == (int *)0x0) {
LAB_00046b76:
      xmlFreeParserInputBuffer(iVar1);
      return 1;
    }
    iVar4 = xmlCanonicPath(param_4);
    piVar3[1] = iVar4;
  }
  *piVar3 = iVar1;
  xmlBufResetInput(*(undefined4 *)(iVar1 + 0x10));
  inputPush(param_1,piVar3);
  if (((0 < param_3 && param_2 != 0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) &&
     (iVar1 = **(int **)(param_1 + 0x24), iVar1 != 0)) {
    uVar2 = xmlBufGetInputBase(*(undefined4 *)(iVar1 + 0x10));
    puVar6 = *(undefined4 **)(param_1 + 0x24);
    iVar4 = puVar6[3];
    iVar1 = puVar6[4];
    xmlParserInputBufferPush(*puVar6,param_3,param_2);
    xmlBufSetInputBaseCur
              (*(undefined4 *)(**(int **)(param_1 + 0x24) + 0x10),*(int **)(param_1 + 0x24),uVar2,
               iVar1 - iVar4);
  }
  if (param_5 == 0) {
    if (iVar5 != 0) {
      xmlSwitchEncoding(param_1,iVar5);
    }
  }
  else {
    if (*(int *)(param_1 + 0x18) != 0) {
      (*xmlFree)();
    }
    uVar2 = xmlStrdup(param_5);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    iVar5 = xmlFindCharEncodingHandler(param_5);
    if (iVar5 == 0) {
      FUN_00036b28(param_1,0x20,"Unsupported encoding %s\n",param_5);
      return 0;
    }
    xmlSwitchToEncoding(param_1,iVar5);
  }
  return 0;
}

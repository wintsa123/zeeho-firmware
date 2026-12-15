// 功能：实现 xmlCtxtResetPush：清理、释放相关资源或注销对象；调用 xmlDetectCharEncoding、xmlAllocParserInputBuffer、xmlCtxtReset、xmlErrMemory、xmlParserGetDirectory，使用字符串 "Unsupported encoding %s "，并访问全局量 LAB_0003fe5a，根据条件分支处理。
// 名称：xmlCtxtResetPush
// 地址：0x3fdf0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlCtxtResetPush(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int extraout_r1;
  int *piVar6;
  int iVar7;
  int iVar8;

  if (param_1 == 0) {
    return 1;
  }
  if ((param_5 == 0) && (param_2 != 0)) {
    if (param_3 < 4) {
      iVar1 = 0;
    }
    else {
      iVar1 = xmlDetectCharEncoding(param_2,param_3,param_3,param_4,param_1,param_2,param_3);
    }
  }
  else {
    iVar1 = 0;
  }
  iVar2 = xmlAllocParserInputBuffer(iVar1);
  if (iVar2 == 0) {
    return 1;
  }
  xmlCtxtReset(param_1);
  iVar3 = extraout_r1;
  if (*(int *)(param_1 + 0x158) == 0) {
    iVar3 = (*xmlMalloc)(*(int *)(param_1 + 0xc0) * 0xc);
    *(int *)(param_1 + 0x158) = iVar3;
    if (iVar3 == 0) {
      xmlErrMemory(param_1);
      goto LAB_0003fe5a;
    }
  }
  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  else {
    uVar5 = xmlParserGetDirectory(param_4,iVar3);
    *(undefined4 *)(param_1 + 0xb4) = uVar5;
  }
  piVar4 = (int *)xmlNewInputStream(param_1);
  if (piVar4 != (int *)0x0) {
    if (param_4 == 0) {
      piVar4[1] = 0;
    }
    else {
      iVar3 = xmlCanonicPath(param_4);
      piVar4[1] = iVar3;
    }
    piVar6 = *(int **)(iVar2 + 0x10);
    *piVar4 = iVar2;
    iVar3 = *piVar6;
    iVar2 = piVar6[1];
    piVar4[3] = iVar3;
    piVar4[4] = iVar3;
    piVar4[5] = iVar3 + iVar2;
    inputPush(param_1);
    if ((((0 < param_3) && (param_2 != 0)) &&
        (piVar4 = *(int **)(param_1 + 0x24), piVar4 != (int *)0x0)) && (iVar2 = *piVar4, iVar2 != 0)
       ) {
      iVar7 = piVar4[3];
      iVar3 = piVar4[4];
      iVar8 = **(int **)(iVar2 + 0x10);
      xmlParserInputBufferPush(iVar2,param_3,param_2);
      piVar6 = *(int **)(param_1 + 0x24);
      piVar4 = *(int **)(*piVar6 + 0x10);
      iVar2 = *piVar4;
      iVar8 = iVar2 + (iVar7 - iVar8);
      piVar6[3] = iVar8;
      piVar6[4] = iVar8 + (iVar3 - iVar7);
      piVar6[5] = iVar2 + piVar4[1];
    }
    if (param_5 == 0) {
      if (iVar1 == 0) {
        return 0;
      }
      xmlSwitchEncoding(param_1,iVar1);
      return 0;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      (*xmlFree)();
    }
    uVar5 = xmlStrdup(param_5);
    *(undefined4 *)(param_1 + 0x18) = uVar5;
    iVar1 = xmlFindCharEncodingHandler(param_5);
    if (iVar1 == 0) {
      FUN_00033f7e(param_1,0x20,"Unsupported encoding %s\n",param_5);
      return 0;
    }
    xmlSwitchToEncoding(param_1,iVar1);
    return 0;
  }
LAB_0003fe5a:
  xmlFreeParserInputBuffer(iVar2);
  return 1;
}

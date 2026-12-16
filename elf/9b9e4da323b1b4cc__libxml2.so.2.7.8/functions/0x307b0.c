// 功能：实现 xmlParserValidityWarning：输出日志或调试信息；调用 xmlStrlen、xmlParserPrintFileInfo、__xmlGenericError、__xmlGenericErrorContext、xmlParserPrintFileContext，使用字符串 "validity warning:"，并访问全局量 LAB_000307f8，根据条件分支处理。
// 名称：xmlParserValidityWarning
// 地址：0x307b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParserValidityWarning(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *__s;
  int iVar3;
  char *pcVar4;
  int iVar5;
  code *pcVar6;
  size_t __maxlen;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = xmlStrlen(param_2);
  if (param_1 != 0) {
    iVar5 = 0;
    if (iVar1 == 0) goto LAB_000307f8;
    if (param_2[iVar1 + -1] != ':') {
      iVar5 = *(int *)(param_1 + 0x24);
      if ((*(int *)(iVar5 + 4) == 0) && (1 < *(int *)(param_1 + 0x28))) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x30) + (*(int *)(param_1 + 0x28) + 0x3ffffffe) * 4);
      }
      xmlParserPrintFileInfo(iVar5);
      goto LAB_000307f8;
    }
  }
  iVar5 = 0;
LAB_000307f8:
  puVar2 = (undefined4 *)__xmlGenericError();
  pcVar6 = (code *)*puVar2;
  puVar2 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar6)(*puVar2,"validity warning: ");
  __s = (char *)(*xmlMalloc)(0x96);
  if (__s == (char *)0x0) {
LAB_0003085e:
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar6 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar6)(*puVar2,"%s",__s);
    if (__s != (char *)0x0) {
      (*xmlFree)(__s);
    }
    if (param_1 != 0) {
      xmlParserPrintFileContext(iVar5);
    }
    return;
  }
  iVar1 = -1;
  __maxlen = 0x96;
  do {
    iVar3 = vsnprintf(__s,__maxlen,param_2,&uStack_8);
    if (iVar3 < 0) {
      __maxlen = __maxlen + 100;
    }
    else {
      if (iVar3 < (int)__maxlen) {
        if (iVar3 == iVar1) goto LAB_0003085e;
        iVar1 = iVar3;
      }
      __maxlen = __maxlen + iVar3 + 1;
    }
    pcVar4 = (char *)(*xmlRealloc)(__s,__maxlen);
    if ((pcVar4 == (char *)0x0) || (__s = pcVar4, 63999 < (int)__maxlen)) goto LAB_0003085e;
  } while( true );
}

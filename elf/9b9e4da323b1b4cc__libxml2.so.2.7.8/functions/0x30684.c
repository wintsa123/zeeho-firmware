// 功能：实现 xmlParserValidityError：输出日志或调试信息；调用 xmlStrlen、xmlParserPrintFileInfo、__xmlGenericError、__xmlGenericErrorContext、xmlParserPrintFileContext，使用字符串 "validity error:"，并访问全局量 DAT_000d6e04，根据条件分支处理。
// 名称：xmlParserValidityError
// 地址：0x30684
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParserValidityError(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *__s;
  int iVar3;
  char *pcVar4;
  code *pcVar5;
  size_t __maxlen;
  int iVar6;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = xmlStrlen(param_2);
  if ((iVar1 < 2) || (param_2[iVar1 + -2] == ':')) {
    iVar1 = 0;
    DAT_000d6e04 = 1;
  }
  else {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x24);
      if ((*(int *)(iVar1 + 4) == 0) && (1 < *(int *)(param_1 + 0x28))) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x30) + (*(int *)(param_1 + 0x28) + 0x3ffffffe) * 4);
      }
      if (DAT_000d6e04 == 0) {
        xmlParserPrintFileInfo(iVar1);
      }
    }
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar5 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar2,"validity error: ");
    DAT_000d6e04 = 0;
  }
  __s = (char *)(*xmlMalloc)(0x96);
  if (__s == (char *)0x0) {
LAB_00030742:
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar5 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar2,"%s",__s);
    if (__s != (char *)0x0) {
      (*xmlFree)(__s);
    }
    if ((param_1 != 0) && (iVar1 != 0)) {
      xmlParserPrintFileContext(iVar1);
    }
    return;
  }
  iVar6 = -1;
  __maxlen = 0x96;
  do {
    iVar3 = vsnprintf(__s,__maxlen,param_2,&uStack_8);
    if (iVar3 < 0) {
      __maxlen = __maxlen + 100;
    }
    else {
      if (iVar3 < (int)__maxlen) {
        if (iVar3 == iVar6) goto LAB_00030742;
        iVar6 = iVar3;
      }
      __maxlen = __maxlen + iVar3 + 1;
    }
    pcVar4 = (char *)(*xmlRealloc)(__s,__maxlen);
    if ((pcVar4 == (char *)0x0) || (__s = pcVar4, 63999 < (int)__maxlen)) goto LAB_00030742;
  } while( true );
}

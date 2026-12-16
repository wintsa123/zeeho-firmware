// 功能：实现 xmlParserWarning：输出日志或调试信息；调用 xmlParserPrintFileInfo、__xmlGenericError、__xmlGenericErrorContext、xmlParserPrintFileContext、vsnprintf，使用字符串 "warning:"，并访问全局量 LAB_00030614，根据条件分支处理。
// 名称：xmlParserWarning
// 地址：0x30564
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParserWarning(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char *__s;
  int iVar2;
  char *pcVar3;
  code *pcVar4;
  size_t __maxlen;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  if (param_1 == 0) {
    iVar5 = 0;
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x24);
    if ((iVar6 == 0) || (*(int *)(iVar6 + 4) != 0)) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      if (1 < *(int *)(param_1 + 0x28)) {
        iVar5 = iVar6;
        iVar6 = *(int *)(*(int *)(param_1 + 0x30) + (*(int *)(param_1 + 0x28) + 0x3ffffffe) * 4);
      }
    }
    xmlParserPrintFileInfo(iVar6);
  }
  puVar1 = (undefined4 *)__xmlGenericError();
  pcVar4 = (code *)*puVar1;
  puVar1 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar4)(*puVar1,"warning: ");
  __s = (char *)(*xmlMalloc)(0x96);
  if (__s == (char *)0x0) {
LAB_00030614:
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar4)(*puVar1,"%s",__s);
    if (__s != (char *)0x0) {
      (*xmlFree)(__s);
    }
    if ((param_1 != 0) && (xmlParserPrintFileContext(iVar6), iVar5 != 0)) {
      xmlParserPrintFileInfo(iVar5);
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar1,"\n");
      xmlParserPrintFileContext(iVar5);
    }
    return;
  }
  iVar7 = -1;
  __maxlen = 0x96;
  do {
    iVar2 = vsnprintf(__s,__maxlen,param_2,&uStack_8);
    if (iVar2 < 0) {
      __maxlen = __maxlen + 100;
    }
    else {
      if (iVar2 < (int)__maxlen) {
        if (iVar2 == iVar7) goto LAB_00030614;
        iVar7 = iVar2;
      }
      __maxlen = __maxlen + iVar2 + 1;
    }
    pcVar3 = (char *)(*xmlRealloc)(__s,__maxlen);
    if ((pcVar3 == (char *)0x0) || (__s = pcVar3, 63999 < (int)__maxlen)) goto LAB_00030614;
  } while( true );
}

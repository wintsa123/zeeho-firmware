// 功能：实现 xmlParserWarning：输出日志或调试信息；调用 xmlParserPrintFileInfo、__xmlGenericError、__xmlGenericErrorContext、vsnprintf、xmlParserPrintFileContext，使用字符串 "warning:"，并访问全局量 LAB_00033458，根据条件分支处理。
// 名称：xmlParserWarning
// 地址：0x333b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParserWarning(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char *__s;
  char *pcVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  size_t __maxlen;
  bool bVar8;
  int local_3c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  if (param_1 == 0) {
    iVar7 = 0;
    local_3c = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x24);
    iVar7 = iVar6;
    if (iVar6 == 0) {
      local_3c = iVar6;
    }
    else if (*(int *)(iVar6 + 4) == 0) {
      local_3c = 0;
      if (1 < *(int *)(param_1 + 0x28)) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x30) + (*(int *)(param_1 + 0x28) + 0x3ffffffe) * 4);
        local_3c = iVar6;
      }
    }
    else {
      local_3c = 0;
    }
    xmlParserPrintFileInfo(iVar7);
  }
  puVar1 = (undefined4 *)__xmlGenericError();
  pcVar4 = (code *)*puVar1;
  puVar1 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar4)(*puVar1,"warning: ");
  __s = (char *)(*xmlMalloc)(0x96);
  if (__s != (char *)0x0) {
    uVar5 = 0xffffffff;
    __maxlen = 0x96;
    do {
      uVar3 = vsnprintf(__s,__maxlen,param_2,&uStack_8);
      if (uVar3 < __maxlen) {
        bVar8 = uVar3 == uVar5;
        uVar5 = uVar3;
        if (bVar8) goto LAB_00033458;
LAB_0003341a:
        __maxlen = __maxlen + uVar3 + 1;
      }
      else {
        if (-1 < (int)uVar3) goto LAB_0003341a;
        __maxlen = __maxlen + 100;
      }
      pcVar2 = (char *)(*xmlRealloc)(__s,__maxlen);
      if ((pcVar2 == (char *)0x0) || (__s = pcVar2, 63999 < (int)__maxlen)) goto LAB_00033458;
    } while( true );
  }
  puVar1 = (undefined4 *)__xmlGenericError();
  pcVar4 = (code *)*puVar1;
  puVar1 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar4)(*puVar1,"%s",0);
LAB_00033476:
  if ((param_1 != 0) && (xmlParserPrintFileContext(iVar7), local_3c != 0)) {
    xmlParserPrintFileInfo(local_3c);
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar4)(*puVar1,"\n");
    xmlParserPrintFileContext(local_3c);
  }
  return;
LAB_00033458:
  puVar1 = (undefined4 *)__xmlGenericError();
  pcVar4 = (code *)*puVar1;
  puVar1 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar4)(*puVar1,"%s",__s);
  (*xmlFree)(__s);
  goto LAB_00033476;
}

// 功能：实现 htmlCreateFileParserCtxt：初始化、分配或创建对象并建立所需关联；调用 htmlNewParserCtxt、xmlCanonicPath、__xmlDefaultSAXHandler、xmlLoadExternalEntity、inputPush，使用字符串 "out of memory "，根据条件分支处理，返回处理结果。
// 名称：htmlCreateFileParserCtxt
// 地址：0x55176
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int htmlCreateFileParserCtxt(int param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *__dest;

  if ((param_1 != 0) && (iVar2 = htmlNewParserCtxt(), iVar2 != 0)) {
    iVar3 = xmlCanonicPath(param_1);
    if (iVar3 == 0) {
      iVar3 = __xmlDefaultSAXHandler();
      if (*(int *)(iVar3 + 0x58) != 0) {
        iVar3 = __xmlDefaultSAXHandler();
        (**(code **)(iVar3 + 0x58))(0,"out of memory\n");
      }
    }
    else {
      iVar4 = xmlLoadExternalEntity(iVar3,0,iVar2);
      (*xmlFree)(iVar3);
      if (iVar4 != 0) {
        inputPush(iVar2,iVar4);
        pcVar1 = xmlMallocAtomic;
        if (param_2 == (char *)0x0) {
          return iVar2;
        }
        iVar3 = xmlStrlen("charset=");
        sVar5 = strlen(param_2);
        __dest = (char *)(*pcVar1)(sVar5 + 1 + iVar3);
        if (__dest == (char *)0x0) {
          return iVar2;
        }
        strcpy(__dest,"charset=");
        strcat(__dest,param_2);
        FUN_000511e0(iVar2,__dest);
        (*xmlFree)(__dest);
        return iVar2;
      }
    }
    xmlFreeParserCtxt(iVar2);
  }
  return 0;
}

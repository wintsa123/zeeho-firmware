// 功能：实现 xmlCreateURLParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlNewParserCtxt、xmlErrMemory、FUN_000365a4、xmlLoadExternalEntity、xmlFreeParserCtxt，使用字符串 "cannot allocate parser context"，根据条件分支处理，读写参数对象字段。
// 名称：xmlCreateURLParserCtxt
// 地址：0x42b94
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCreateURLParserCtxt(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = xmlNewParserCtxt();
  if (iVar1 == 0) {
    xmlErrMemory(0,"cannot allocate parser context");
  }
  else {
    if (param_2 != 0) {
      FUN_000365a4(iVar1,param_2,0);
    }
    *(undefined4 *)(iVar1 + 0x118) = 1;
    iVar2 = xmlLoadExternalEntity(param_1,0,iVar1);
    if (iVar2 == 0) {
      xmlFreeParserCtxt(iVar1);
      iVar1 = 0;
    }
    else {
      inputPush();
      if ((*(int *)(iVar1 + 0xb4) == 0) &&
         (iVar2 = xmlParserGetDirectory(param_1), *(int *)(iVar1 + 0xb4) == 0 && iVar2 != 0)) {
        *(int *)(iVar1 + 0xb4) = iVar2;
        return iVar1;
      }
    }
  }
  return iVar1;
}

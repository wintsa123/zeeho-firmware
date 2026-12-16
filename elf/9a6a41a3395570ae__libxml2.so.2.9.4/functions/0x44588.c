// 功能：实现 xmlSAXParseEntity：解析输入并执行相应处理流程；调用 xmlCreateURLParserCtxt、xmlParseExtParsedEnt、xmlFreeDoc、xmlFreeParserCtxt，根据条件分支处理，返回处理结果。
// 名称：xmlSAXParseEntity
// 地址：0x44588
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSAXParseEntity(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)xmlCreateURLParserCtxt(param_2,0,param_3,param_2,param_4);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    if (param_1 != 0) {
      if (*piVar1 != 0) {
        (*xmlFree)();
      }
      *piVar1 = param_1;
      piVar1[1] = 0;
    }
    xmlParseExtParsedEnt(piVar1);
    if (piVar1[3] == 0) {
      xmlFreeDoc(piVar1[2]);
      piVar1[2] = 0;
      iVar2 = 0;
    }
    else {
      iVar2 = piVar1[2];
    }
    if (param_1 != 0) {
      *piVar1 = 0;
    }
    xmlFreeParserCtxt(piVar1);
  }
  return iVar2;
}

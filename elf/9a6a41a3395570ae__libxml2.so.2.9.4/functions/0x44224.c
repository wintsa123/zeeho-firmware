// 功能：实现 xmlSAXUserParseFile：解析输入并执行相应处理流程；调用 xmlCreateURLParserCtxt、__xmlDefaultSAXHandler、FUN_00036510、xmlParseDocument、xmlFreeDoc，根据条件分支处理，返回处理结果。
// 名称：xmlSAXUserParseFile
// 地址：0x44224
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSAXUserParseFile(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)xmlCreateURLParserCtxt(param_3,0);
  if (piVar1 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar3 = *piVar1;
    iVar2 = __xmlDefaultSAXHandler();
    if (iVar3 != iVar2) {
      (*xmlFree)(*piVar1);
    }
    *piVar1 = param_1;
    FUN_00036510(piVar1);
    if (param_2 != 0) {
      piVar1[1] = param_2;
    }
    iVar2 = 0;
    xmlParseDocument(piVar1);
    if ((piVar1[3] == 0) && (iVar2 = piVar1[0x15], iVar2 == 0)) {
      iVar2 = -1;
    }
    if (param_1 != 0) {
      *piVar1 = 0;
    }
    if (piVar1[2] != 0) {
      xmlFreeDoc();
      piVar1[2] = 0;
    }
    xmlFreeParserCtxt(piVar1);
  }
  return iVar2;
}

// 功能：实现 xmlSAXParseMemoryWithData：解析输入并执行相应处理流程；调用 FUN_00037488、xmlCreateMemoryParserCtxt、FUN_00036510、xmlParseDocument、xmlFreeDoc，操作全局量 DAT_000f6ec8，根据条件分支处理。
// 名称：xmlSAXParseMemoryWithData
// 地址：0x465b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSAXParseMemoryWithData
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;

  if (DAT_000f6ec8 == 0) {
    FUN_00037488();
  }
  piVar1 = (int *)xmlCreateMemoryParserCtxt(param_2,param_3);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    if (param_1 != 0) {
      if (*piVar1 != 0) {
        (*xmlFree)();
      }
      *piVar1 = param_1;
    }
    FUN_00036510(piVar1);
    if (param_5 != 0) {
      piVar1[0x44] = param_5;
    }
    piVar1[0x48] = param_4;
    xmlParseDocument(piVar1);
    if (param_4 == 0 && piVar1[3] == 0) {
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

// 功能：实现 xmlCreateMemoryParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlNewParserCtxt、xmlParserInputBufferCreateMem、xmlFreeParserCtxt、xmlNewInputStream、xmlFreeParserInputBuffer，根据条件分支处理，返回处理结果。
// 名称：xmlCreateMemoryParserCtxt
// 地址：0x42c6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCreateMemoryParserCtxt(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((param_1 == 0 || param_2 < 1) || (iVar1 = xmlNewParserCtxt(), iVar1 == 0)) {
    return 0;
  }
  iVar2 = xmlParserInputBufferCreateMem(param_1,param_2,0);
  if (iVar2 == 0) {
    xmlFreeParserCtxt(iVar1);
    iVar1 = 0;
  }
  else {
    piVar3 = (int *)xmlNewInputStream();
    if (piVar3 == (int *)0x0) {
      xmlFreeParserInputBuffer(iVar2);
      xmlFreeParserCtxt(iVar1);
      iVar1 = 0;
    }
    else {
      piVar3[1] = 0;
      *piVar3 = iVar2;
      xmlBufResetInput(*(undefined4 *)(iVar2 + 0x10),piVar3);
      inputPush(iVar1,piVar3);
    }
  }
  return iVar1;
}

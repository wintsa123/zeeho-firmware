// 功能：实现 htmlCreateMemoryParserCtxt：初始化、分配或创建对象并建立所需关联；调用 htmlNewParserCtxt、xmlParserInputBufferCreateMem、xmlNewInputStream、xmlFreeParserCtxt、xmlBufResetInput，根据条件分支处理，返回处理结果。
// 名称：htmlCreateMemoryParserCtxt
// 地址：0x5fbd4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int htmlCreateMemoryParserCtxt(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (((param_1 == 0 || param_2 < 1) || (iVar1 = htmlNewParserCtxt(), iVar1 == 0)) ||
     (iVar2 = xmlParserInputBufferCreateMem(param_1,param_2,0), iVar2 == 0)) {
    return 0;
  }
  piVar3 = (int *)xmlNewInputStream(iVar1);
  if (piVar3 == (int *)0x0) {
    xmlFreeParserCtxt(iVar1);
    iVar1 = 0;
  }
  else {
    piVar3[1] = 0;
    *piVar3 = iVar2;
    xmlBufResetInput(*(undefined4 *)(iVar2 + 0x10),piVar3);
    inputPush(iVar1,piVar3);
  }
  return iVar1;
}

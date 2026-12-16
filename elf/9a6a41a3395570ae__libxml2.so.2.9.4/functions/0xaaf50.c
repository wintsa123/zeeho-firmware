// 功能：实现 xmlTextReaderSetStructuredErrorHandler：输出日志或调试信息；调用 xmlRelaxNGSetValidErrors、xmlRelaxNGSetValidStructuredErrors、xmlSchemaSetValidErrors、xmlSchemaSetValidStructuredErrors，操作全局量 LAB_000a7c10_1、LAB_000a8828_1，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderSetStructuredErrorHandler
// 地址：0xaaf50
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlTextReaderSetStructuredErrorHandler
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 == 0) {
    piVar2 = *(int **)(param_1 + 0x14);
    iVar3 = *piVar2;
    *(undefined4 *)(iVar3 + 0x7c) = 0;
    *(undefined4 *)(iVar3 + 0x58) = 0x33265;
    piVar2[0x1c] = 0x33505;
    iVar1 = *(int *)(param_1 + 0x78);
    *(undefined4 *)(iVar3 + 0x54) = 0x333b5;
    piVar2[0x1d] = 0x33681;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    if (iVar1 != 0) {
      xmlRelaxNGSetValidErrors(iVar1,0,0,param_1);
      xmlRelaxNGSetValidStructuredErrors(*(undefined4 *)(param_1 + 0x78),0,param_1);
    }
    if (*(int *)(param_1 + 0x8c) != 0) {
      xmlSchemaSetValidErrors(*(int *)(param_1 + 0x8c),0,0,param_1);
      xmlSchemaSetValidStructuredErrors(*(undefined4 *)(param_1 + 0x8c),0,param_1,param_4);
      return;
    }
  }
  else {
    piVar2 = *(int **)(param_1 + 0x14);
    iVar3 = *piVar2;
    *(undefined1 **)(iVar3 + 0x7c) = &LAB_000a7c10_1;
    iVar1 = *(int *)(param_1 + 0x78);
    *(undefined4 *)(iVar3 + 0x58) = 0;
    piVar2[0x1c] = 0xa8789;
    *(undefined1 **)(iVar3 + 0x54) = &LAB_000a8828_1;
    piVar2[0x1d] = 0xa86ed;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(int *)(param_1 + 0xc0) = param_2;
    *(undefined4 *)(param_1 + 0x70) = param_3;
    if (iVar1 != 0) {
      xmlRelaxNGSetValidErrors(iVar1,0,0,param_1);
      xmlRelaxNGSetValidStructuredErrors(*(undefined4 *)(param_1 + 0x78),&LAB_000a8878_1,param_1);
    }
    if (*(int *)(param_1 + 0x8c) != 0) {
      xmlSchemaSetValidErrors(*(int *)(param_1 + 0x8c),0,0,param_1);
      xmlSchemaSetValidStructuredErrors
                (*(undefined4 *)(param_1 + 0x8c),&LAB_000a8878_1,param_1,param_4);
      return;
    }
  }
  return;
}

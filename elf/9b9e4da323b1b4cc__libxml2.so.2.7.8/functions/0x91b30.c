// 功能：实现 xmlReaderForMemory：处理相关业务逻辑；调用 xmlParserInputBufferCreateStatic、xmlNewTextReader、xmlFreeParserInputBuffer、xmlTextReaderSetup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlReaderForMemory
// 地址：0x91b30
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlReaderForMemory(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = xmlParserInputBufferCreateStatic(param_1,param_2,0,param_4,param_1,param_2,param_3);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = xmlNewTextReader(iVar1,param_3);
    if (iVar2 == 0) {
      xmlFreeParserInputBuffer(iVar1);
    }
    else {
      *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 1;
      xmlTextReaderSetup(iVar2,0,param_3,param_4,param_5);
    }
  }
  return iVar2;
}

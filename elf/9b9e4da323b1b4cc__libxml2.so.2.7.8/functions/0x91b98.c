// 功能：实现 xmlReaderForFd：处理相关业务逻辑；调用 xmlParserInputBufferCreateFd、xmlNewTextReader、xmlFreeParserInputBuffer、xmlTextReaderSetup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlReaderForFd
// 地址：0x91b98
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlReaderForFd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((param_1 < 0) ||
     (iVar1 = xmlParserInputBufferCreateFd(param_1,0,param_3,param_4,param_1,param_2,param_3),
     iVar1 == 0)) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 0;
    iVar2 = xmlNewTextReader(iVar1,param_2);
    if (iVar2 == 0) {
      xmlFreeParserInputBuffer(iVar1);
    }
    else {
      *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 1;
      xmlTextReaderSetup(iVar2,0,param_2,param_3,param_4);
    }
  }
  return iVar2;
}

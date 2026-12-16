// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 htmlCtxtUseOptions、xmlFindCharEncodingHandler、xmlSwitchToEncoding、xmlStrdup、htmlParseDocument，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00061144
// 地址：0x61144
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00061144(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;

  htmlCtxtUseOptions(param_1,param_4);
  *(undefined4 *)(param_1 + 0x20) = 1;
  if ((param_3 != 0) && (iVar1 = xmlFindCharEncodingHandler(param_3), iVar1 != 0)) {
    xmlSwitchToEncoding(param_1,iVar1);
    iVar1 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar1 + 0x2c) != 0) {
      (*xmlFree)();
      iVar1 = *(int *)(param_1 + 0x24);
    }
    uVar2 = xmlStrdup(param_3);
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  }
  if (((param_2 != 0) && (iVar1 = *(int *)(param_1 + 0x24), iVar1 != 0)) &&
     (*(int *)(iVar1 + 4) == 0)) {
    uVar2 = xmlStrdup(param_2);
    *(undefined4 *)(iVar1 + 4) = uVar2;
  }
  htmlParseDocument(param_1);
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  if (param_5 == 0) {
    if ((*(int *)(param_1 + 0x16c) != 0 && iVar1 != 0) &&
       (*(int *)(iVar1 + 0x50) == *(int *)(param_1 + 0x128))) {
      *(undefined4 *)(param_1 + 0x128) = 0;
    }
    xmlFreeParserCtxt(param_1);
  }
  return iVar1;
}

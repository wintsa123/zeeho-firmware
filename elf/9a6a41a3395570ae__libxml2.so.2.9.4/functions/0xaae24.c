// 功能：实现 xmlTextReaderLocatorBaseURI：处理相关业务逻辑；调用 xmlNodeGetBase、xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderLocatorBaseURI
// 地址：0xaae24
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderLocatorBaseURI(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar1 = xmlNodeGetBase(0);
    return uVar1;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 4);
  if ((iVar2 == 0) && (1 < *(int *)(param_1 + 0x28))) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x30) + (*(int *)(param_1 + 0x28) + 0x3ffffffe) * 4);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = *(int *)(iVar2 + 4);
  }
  uVar1 = xmlStrdup(iVar2);
  return uVar1;
}

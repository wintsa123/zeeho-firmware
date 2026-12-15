// 功能：实现 xmlTextReaderConstBaseUri：处理相关业务逻辑；调用 xmlNodeGetBase、xmlDictLookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderConstBaseUri
// 地址：0x90724
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderConstBaseUri(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) || (iVar1 = xmlNodeGetBase(0), iVar1 == 0)
     ) {
    uVar2 = 0;
  }
  else {
    uVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),iVar1,0xffffffff);
    (*xmlFree)(iVar1);
  }
  return uVar2;
}

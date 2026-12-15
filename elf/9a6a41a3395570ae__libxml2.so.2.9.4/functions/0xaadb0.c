// 功能：实现 xmlTextReaderConstXmlVersion：处理相关业务逻辑；调用 xmlDictLookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderConstXmlVersion
// 地址：0xaadb0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderConstXmlVersion(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) ||
     (((iVar2 = *(int *)(param_1 + 4), iVar2 == 0 &&
       ((*(int *)(param_1 + 0x14) == 0 ||
        (iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8), iVar2 == 0)))) ||
      (*(int *)(iVar2 + 0x38) == 0)))) {
    return 0;
  }
  uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),*(int *)(iVar2 + 0x38),0xffffffff);
  return uVar1;
}

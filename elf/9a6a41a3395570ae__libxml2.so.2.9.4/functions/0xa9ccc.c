// 功能：实现 xmlTextReaderConstPrefix：处理相关业务逻辑；调用 xmlDictLookup，使用字符串 "xmlns"，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderConstPrefix
// 地址：0xa9ccc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderConstPrefix(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    iVar2 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar2 = *(int *)(param_1 + 0x40);
    }
    if (*(int *)(iVar2 + 4) == 0x12) {
      if (*(int *)(iVar2 + 0xc) != 0) {
        uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),"xmlns",0xffffffff);
        return uVar1;
      }
    }
    else if (((*(int *)(iVar2 + 4) - 1U < 2) && (*(int *)(iVar2 + 0x24) != 0)) &&
            (iVar2 = *(int *)(*(int *)(iVar2 + 0x24) + 0xc), iVar2 != 0)) {
      uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),iVar2,0xffffffff);
      return uVar1;
    }
  }
  return 0;
}

// 功能：实现 xmlTextReaderConstName：处理相关业务逻辑；调用 xmlDictQLookup、xmlDictLookup，使用字符串 "#text"，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlTextReaderConstName
// 地址：0xa9b78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderConstName(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar3 = *(int *)(param_1 + 0x40);
    }
    switch(*(undefined4 *)(iVar3 + 4)) {
    case 1:
    case 2:
      if ((*(int *)(iVar3 + 0x24) == 0) ||
         (iVar2 = *(int *)(*(int *)(iVar3 + 0x24) + 0xc), iVar2 == 0)) {
        return *(undefined4 *)(iVar3 + 8);
      }
      uVar1 = xmlDictQLookup(*(undefined4 *)(param_1 + 0x58),iVar2,*(undefined4 *)(iVar3 + 8));
      return uVar1;
    case 3:
      uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),"#text",0xffffffff);
      return uVar1;
    case 4:
      uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),"#cdata-section",0xffffffff);
      return uVar1;
    case 5:
    case 6:
    case 7:
    case 10:
    case 0xc:
    case 0xe:
      uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(iVar3 + 8),0xffffffff);
      return uVar1;
    case 8:
      uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),"#comment",0xffffffff);
      return uVar1;
    case 9:
    case 0xd:
    case 0x15:
      uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),"#document",0xffffffff);
      return uVar1;
    case 0xb:
      uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),"#document-fragment",0xffffffff);
      return uVar1;
    case 0x12:
      if (*(int *)(iVar3 + 0xc) == 0) {
        uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),"xmlns",0xffffffff);
        return uVar1;
      }
      uVar1 = xmlDictQLookup(*(undefined4 *)(param_1 + 0x58),"xmlns");
      return uVar1;
    }
  }
  return 0;
}

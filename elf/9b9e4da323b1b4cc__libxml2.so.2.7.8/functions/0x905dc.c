// 功能：实现 xmlTextReaderConstLocalName：处理相关业务逻辑；调用 xmlDictLookup、xmlTextReaderConstName，使用字符串 "xmlns"，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderConstLocalName
// 地址：0x905dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextReaderConstLocalName(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar1 = *(int *)(param_1 + 0x44);
      if (*(int *)(param_1 + 0x44) == 0) {
        iVar1 = *(int *)(param_1 + 0x40);
      }
      if (*(int *)(iVar1 + 4) == 0x12) {
        iVar1 = *(int *)(iVar1 + 0xc);
        if (iVar1 == 0) {
          iVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),"xmlns",0xffffffff);
          return iVar1;
        }
      }
      else {
        if (1 < *(int *)(iVar1 + 4) - 1U) {
          iVar1 = xmlTextReaderConstName();
          return iVar1;
        }
        iVar1 = *(int *)(iVar1 + 8);
      }
    }
  }
  return iVar1;
}

// 功能：实现 xmlNodeGetContent：查询、读取或获取所需数据；调用 xmlBufCreateSize、xmlStrdup、xmlNodeListGetString、xmlGetDocEntity、xmlBufCreate，操作全局量 LAB_0004ad28，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlNodeGetContent
// 地址：0x4ace0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNodeGetContent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 1:
  case 0xb:
    iVar1 = xmlBufCreateSize(0x40);
    if (iVar1 == 0) {
      return 0;
    }
    goto LAB_0004ad28;
  case 2:
    if (param_1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 4) != 2) {
      if (*(int *)(param_1 + 4) == 0x10) {
        iVar1 = xmlStrdup(*(undefined4 *)(param_1 + 0x30),param_2,param_3,param_4);
        return iVar1;
      }
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0x18) == 0) && (*(int *)(iVar1 + 4) - 3U < 2)) {
        iVar1 = xmlStrdup(*(undefined4 *)(iVar1 + 0x28),iVar1,param_3,param_4);
        return iVar1;
      }
      iVar1 = xmlNodeListGetString(*(undefined4 *)(param_1 + 0x20),iVar1,1);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = xmlStrdup("");
    return iVar1;
  case 3:
  case 4:
  case 7:
  case 8:
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar1 = xmlStrdup();
      return iVar1;
    }
    break;
  case 5:
    iVar1 = xmlGetDocEntity(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      return 0;
    }
  case 9:
  case 0xd:
  case 0x15:
    iVar1 = xmlBufCreate();
    if (iVar1 != 0) {
LAB_0004ad28:
      xmlBufGetNodeContent(iVar1,param_1);
      iVar2 = xmlBufDetach(iVar1);
      xmlBufFree(iVar1);
      return iVar2;
    }
    break;
  case 0x12:
    iVar1 = xmlStrdup(*(undefined4 *)(param_1 + 8),param_2,param_3,param_4);
    return iVar1;
  }
  return 0;
}

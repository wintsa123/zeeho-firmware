// 功能：实现 xmlTextReaderNodeType：处理相关业务逻辑；调用 xmlIsBlankNode、xmlNodeGetSpacePreserve，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderNodeType
// 地址：0xa996c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderNodeType(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar2 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar2 = *(int *)(param_1 + 0x40);
    }
    switch(*(undefined4 *)(iVar2 + 4)) {
    case 1:
      if ((*(int *)(param_1 + 0x10) - 2U & 0xfffffffd) == 0) {
        uVar1 = 0xf;
      }
      else {
        uVar1 = 1;
      }
      return uVar1;
    case 2:
    case 0x12:
      return 2;
    case 3:
      iVar2 = xmlIsBlankNode();
      if (iVar2 == 0) {
        return 3;
      }
      iVar2 = xmlNodeGetSpacePreserve(*(undefined4 *)(param_1 + 0x40));
      if (iVar2 == 0) {
        uVar1 = 0xd;
      }
      else {
        uVar1 = 0xe;
      }
      return uVar1;
    case 4:
      uVar1 = 4;
      break;
    case 5:
      return 5;
    case 6:
      return 6;
    case 7:
      return 7;
    case 8:
      return 8;
    case 9:
    case 0xd:
    case 0x15:
      return 9;
    case 10:
    case 0xe:
      return 10;
    case 0xb:
      return 0xb;
    case 0xc:
      return 0xc;
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x14:
      return 0;
    default:
      return 0xffffffff;
    }
  }
  return uVar1;
}

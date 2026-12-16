// 功能：实现 xmlTextReaderNodeType：处理相关业务逻辑；调用 xmlIsBlankNode、xmlNodeGetSpacePreserve，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderNodeType
// 地址：0x90356
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderNodeType(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
switchD_00090372_default:
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x40) == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar1 = *(int *)(param_1 + 0x40);
    }
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 1:
      if (*(int *)(param_1 + 0x10) == 2) {
        uVar2 = 0xf;
      }
      else if (*(int *)(param_1 + 0x10) == 4) {
        uVar2 = 0xf;
      }
      else {
        uVar2 = 1;
      }
      break;
    case 2:
    case 0x12:
      uVar2 = 2;
      break;
    case 3:
      iVar1 = xmlIsBlankNode();
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = xmlNodeGetSpacePreserve(*(undefined4 *)(param_1 + 0x40));
        if (iVar1 == 0) {
          uVar2 = 0xd;
        }
        else {
          uVar2 = 0xe;
        }
      }
      break;
    case 4:
      uVar2 = 4;
      break;
    case 5:
      uVar2 = 5;
      break;
    case 6:
      uVar2 = 6;
      break;
    case 7:
      uVar2 = 7;
      break;
    case 8:
      uVar2 = 8;
      break;
    case 9:
    case 0xd:
    case 0x15:
      uVar2 = 9;
      break;
    case 10:
    case 0xe:
      uVar2 = 10;
      break;
    case 0xb:
      uVar2 = 0xb;
      break;
    case 0xc:
      uVar2 = 0xc;
      break;
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x14:
      uVar2 = 0;
      break;
    default:
      goto switchD_00090372_default;
    }
  }
  return uVar2;
}

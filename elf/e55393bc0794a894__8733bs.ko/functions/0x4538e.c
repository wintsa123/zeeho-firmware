// 功能：实现 rtw_get_offset_by_chbw：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rtw_get_offset_by_chbw
// 地址：0x4538e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_offset_by_chbw(uint param_1,uint param_2,char *param_3)

{
  char cVar1;

  cVar1 = '\0';
  if (param_2 != 0) {
    if (param_1 < 0xf && 1 < param_2) {
      return 0;
    }
    if ((param_1 - 1 & 0xff) < 4) {
      cVar1 = '\x01';
    }
    else if ((param_1 - 5 & 0xff) < 5) {
      cVar1 = *param_3;
      if (1 < (byte)(cVar1 - 1U)) {
        cVar1 = '\x02';
      }
    }
    else if ((param_1 - 10 & 0xff) < 4) {
      cVar1 = '\x02';
    }
    else {
      if (0x8d < (param_1 - 0x24 & 0xff)) {
        return 0;
      }
      switch(param_1) {
      case 0x24:
      case 0x2c:
      case 0x34:
      case 0x3c:
      case 100:
      case 0x6c:
      case 0x74:
      case 0x7c:
      case 0x84:
      case 0x8c:
      case 0x95:
      case 0x9d:
      case 0xa5:
      case 0xad:
        cVar1 = '\x01';
        break;
      default:
        return 0;
      case 0x28:
      case 0x30:
      case 0x38:
      case 0x40:
      case 0x68:
      case 0x70:
      case 0x78:
      case 0x80:
      case 0x88:
      case 0x90:
      case 0x99:
      case 0xa1:
      case 0xa9:
      case 0xb1:
        cVar1 = '\x02';
      }
    }
  }
  if (param_3 == (char *)0x0) {
    return 1;
  }
  *param_3 = cVar1;
  return 1;
}

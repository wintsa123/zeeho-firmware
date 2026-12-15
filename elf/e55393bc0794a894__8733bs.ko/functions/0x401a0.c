// 功能：实现 wifirate2_ratetbl_inx：处理相关业务逻辑；按多分支选择处理路径，返回处理结果。
// 名称：wifirate2_ratetbl_inx
// 地址：0x401a0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 wifirate2_ratetbl_inx(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_1 & 0x7f;
  if (0x48 < uVar2) {
    if (uVar2 == 0x60) {
      return 10;
    }
    if (uVar2 == 0x6c) {
      uVar1 = 0xb;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if ((param_1 & 0x7c) == 0) {
    return 0;
  }
  switch(uVar2) {
  case 4:
    return 1;
  default:
    return 0;
  case 0xb:
    return 2;
  case 0xc:
    return 4;
  case 0x12:
    return 5;
  case 0x16:
    return 3;
  case 0x18:
    return 6;
  case 0x24:
    return 7;
  case 0x30:
    return 8;
  case 0x48:
    return 9;
  }
}

// 功能：实现 ratetbl_val_2wifirate：处理相关业务逻辑；按多分支选择处理路径，返回处理结果。
// 名称：ratetbl_val_2wifirate
// 地址：0x3d812
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 ratetbl_val_2wifirate(uint param_1)

{
  switch(param_1 & 0x7f) {
  case 0:
    return 2;
  case 1:
    return 4;
  case 2:
    return 0xb;
  case 3:
    return 0x16;
  case 4:
    return 0xc;
  case 5:
    return 0x12;
  case 6:
    return 0x18;
  case 7:
    return 0x24;
  case 8:
    return 0x30;
  case 9:
    return 0x48;
  case 10:
    return 0x60;
  case 0xb:
    return 0x6c;
  default:
    return 0;
  }
}

// 功能：VendorDataControl：读取 VendorPosOffset。
// 名称：getVendorPosOffset
// 地址：0x3f582
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* VendorDataControl::getVendorPosOffset(VendorDataControl::VendorPos, int&, int&) */

undefined4
VendorDataControl::getVendorPosOffset(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    *param_2 = 0;
    *param_3 = 0x20;
    return 0;
  case 1:
    *param_2 = 0x20;
    uVar1 = 0x40;
    goto LAB_0003f5aa;
  case 2:
    uVar1 = 0x80;
    break;
  case 3:
    uVar1 = 0x86;
    break;
  case 4:
    uVar1 = 0x89;
    break;
  case 5:
    uVar1 = 0x83;
    break;
  case 6:
    uVar1 = 0x8c;
    break;
  case 7:
    uVar1 = 0x92;
    break;
  case 8:
    uVar1 = 0x95;
    break;
  case 9:
    uVar1 = 0x8f;
    break;
  case 10:
    *param_2 = 0xa0;
    uVar1 = 10;
    goto LAB_0003f5aa;
  case 0xb:
    uVar1 = 0x9c;
    goto LAB_0003f5de;
  case 0xc:
    uVar1 = 0xae;
    goto LAB_0003f5de;
  case 0xd:
    uVar1 = 0xaf;
    goto LAB_0003f5de;
  case 0xe:
    uVar1 = 0xb0;
LAB_0003f5de:
    *param_2 = uVar1;
    uVar1 = 1;
    goto LAB_0003f5aa;
  case 0xf:
    uVar1 = 0xeb;
    break;
  default:
    return 0xffffffff;
  }
  *param_2 = uVar1;
  uVar1 = 3;
LAB_0003f5aa:
  *param_3 = uVar1;
  return 0;
}

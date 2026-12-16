// 功能：设置 QRinput 编码版本（仅普通 QR 且 version<41），非法返回 -1。
// 名称：QRinput_setVersion
// 地址：0x41ea8c1c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 QRinput_setVersion(uint *param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;

  if ((param_1[4] == 0) && (param_2 < 0x29)) {
    *param_1 = param_2;
    uVar2 = 0;
  }
  else {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

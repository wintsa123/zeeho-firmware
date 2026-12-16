// 功能：追加 ECI 头：以模式 5 写入 3 字节（4 字节缓冲）ECI 编号，编号须 <1000000。
// 名称：QRinput_appendECIheader
// 地址：0x41ea8f64
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 QRinput_appendECIheader(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint local_c;
  undefined4 uStack_8;

  uStack_8 = param_3;
  if (param_2 < 1000000) {
    local_c = param_2 & 0xffffff;
    uVar2 = QRinput_append(param_1,5,4,&local_c,param_1);
  }
  else {
    local_c = param_2;
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

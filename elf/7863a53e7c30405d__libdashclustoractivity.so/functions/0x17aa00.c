// 功能：QRinput_setVersion：标准 QR 输入(H+0x10==0)且版本<=40 时设置版本字段，否则 errno=22 返回 -1。
// 名称：QRinput_setVersion
// 地址：0x17aa00
// 组件：libdashclustoractivity.so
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

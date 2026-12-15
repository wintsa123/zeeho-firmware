// 功能：构造 wfilebuf 对象。
// 名称：wfilebuf
// 地址：0x26c3e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::wfilebuf(std::wfilebuf&&) */

wfilebuf * __thiscall std::wfilebuf::wfilebuf(wfilebuf *this,wfilebuf *param_1)

{
  wfilebuf wVar1;
  undefined4 uVar2;

  wstreambuf::wstreambuf((wstreambuf *)this,(wstreambuf *)param_1);
  *(undefined ***)this = &PTR__wfilebuf_00327c04;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  wVar1 = param_1[0x3c];
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  this[0x3c] = wVar1;
  *(undefined4 *)(param_1 + 0x38) = 0;
  param_1[0x3c] = (wfilebuf)0x0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(this + 0x40) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x48) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x50) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x58) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(this + 0x5c) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x60) = 1;
  *(undefined4 *)(this + 0x60) = uVar2;
  wVar1 = param_1[100];
  param_1[100] = (wfilebuf)0x0;
  this[100] = wVar1;
  wVar1 = param_1[0x65];
  param_1[0x65] = (wfilebuf)0x0;
  this[0x65] = wVar1;
  wVar1 = param_1[0x66];
  param_1[0x66] = (wfilebuf)0x0;
  this[0x66] = wVar1;
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  uVar2 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(this + 0x6c) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(this + 0x70) = uVar2;
  wVar1 = param_1[0x74];
  param_1[0x74] = (wfilebuf)0x0;
  this[0x74] = wVar1;
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  uVar2 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(this + 0x7c) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(this + 0x80) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(this + 0x84) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(this + 0x88) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
  return this;
}

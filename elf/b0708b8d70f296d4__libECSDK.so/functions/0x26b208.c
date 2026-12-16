// 功能：构造 filebuf 对象。
// 名称：filebuf
// 地址：0x26b208
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::filebuf::filebuf(std::filebuf&&) */

filebuf * __thiscall std::filebuf::filebuf(filebuf *this,filebuf *param_1)

{
  filebuf fVar1;
  undefined4 uVar2;

  streambuf::streambuf((streambuf *)this,(streambuf *)param_1);
  *(undefined ***)this = &PTR__filebuf_00327a14;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  fVar1 = param_1[0x3c];
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  this[0x3c] = fVar1;
  *(undefined4 *)(param_1 + 0x38) = 0;
  param_1[0x3c] = (filebuf)0x0;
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
  fVar1 = param_1[100];
  param_1[100] = (filebuf)0x0;
  this[100] = fVar1;
  fVar1 = param_1[0x65];
  param_1[0x65] = (filebuf)0x0;
  this[0x65] = fVar1;
  fVar1 = param_1[0x66];
  param_1[0x66] = (filebuf)0x0;
  this[0x66] = fVar1;
  this[0x67] = param_1[0x67];
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(this + 0x68) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(this + 0x6c) = uVar2;
  fVar1 = param_1[0x70];
  param_1[0x70] = (filebuf)0x0;
  this[0x70] = fVar1;
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  uVar2 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(this + 0x78) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(this + 0x7c) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(this + 0x80) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(this + 0x84) = uVar2;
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

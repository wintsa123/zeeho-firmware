// 功能：filebuf：交换对象内容。
// 名称：swap
// 地址：0x41ce4da8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::swap(std::filebuf&) */

void __thiscall std::filebuf::swap(filebuf *this,filebuf *param_1)

{
  filebuf fVar1;
  filebuf fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  locale local_20 [8];

  uVar5 = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar5;
  uVar5 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar5;
  uVar5 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  uVar5 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  uVar5 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  uVar5 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  locale::locale(local_20,(locale *)(this + 0x1c));
  locale::operator=((locale *)(this + 0x1c),(locale *)(param_1 + 0x1c));
  locale::operator=((locale *)(param_1 + 0x1c),local_20);
  locale::~locale(local_20);
  uVar5 = *(undefined4 *)(this + 0x38);
  fVar1 = this[0x3c];
  fVar2 = param_1[0x3c];
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  uVar4 = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x40);
  this[0x3c] = fVar2;
  param_1[0x3c] = fVar1;
  *(undefined4 *)(this + 0x40) = uVar5;
  *(undefined4 *)(param_1 + 0x40) = uVar4;
  uVar5 = *(undefined4 *)(this + 0x44);
  uVar4 = *(undefined4 *)(this + 0x48);
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x48) = uVar3;
  *(undefined4 *)(param_1 + 0x44) = uVar5;
  *(undefined4 *)(param_1 + 0x48) = uVar4;
  uVar5 = *(undefined4 *)(this + 0x4c);
  uVar4 = *(undefined4 *)(this + 0x50);
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x50) = uVar3;
  *(undefined4 *)(param_1 + 0x4c) = uVar5;
  *(undefined4 *)(param_1 + 0x50) = uVar4;
  uVar5 = *(undefined4 *)(this + 0x54);
  uVar4 = *(undefined4 *)(this + 0x58);
  uVar3 = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x58) = uVar3;
  *(undefined4 *)(param_1 + 0x54) = uVar5;
  *(undefined4 *)(param_1 + 0x58) = uVar4;
  uVar5 = *(undefined4 *)(this + 0x5c);
  uVar3 = *(undefined4 *)(this + 0x60);
  uVar6 = *(undefined4 *)(param_1 + 0x60);
  fVar1 = this[100];
  fVar2 = param_1[100];
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x5c) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x78);
  uVar4 = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(this + 0x60) = uVar6;
  *(undefined4 *)(param_1 + 0x60) = uVar3;
  this[100] = fVar2;
  param_1[100] = fVar1;
  *(undefined4 *)(this + 0x78) = uVar5;
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  uVar4 = *(undefined4 *)(this + 0x7c);
  uVar3 = *(undefined4 *)(this + 0x80);
  uVar5 = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  fVar1 = this[0x65];
  *(undefined4 *)(param_1 + 0x7c) = uVar4;
  fVar2 = param_1[0x65];
  *(undefined4 *)(this + 0x80) = uVar5;
  *(undefined4 *)(param_1 + 0x80) = uVar3;
  uVar5 = *(undefined4 *)(this + 0x84);
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x84) = uVar5;
  uVar4 = *(undefined4 *)(param_1 + 0x68);
  this[0x65] = fVar2;
  uVar5 = *(undefined4 *)(this + 0x68);
  param_1[0x65] = fVar1;
  fVar1 = this[0x66];
  this[0x66] = param_1[0x66];
  param_1[0x66] = fVar1;
  fVar1 = param_1[0x70];
  *(undefined4 *)(this + 0x68) = uVar4;
  fVar2 = this[0x70];
  *(undefined4 *)(param_1 + 0x68) = uVar5;
  uVar5 = *(undefined4 *)(this + 0x6c);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x6c) = uVar5;
  this[0x70] = fVar1;
  param_1[0x70] = fVar2;
  return;
}

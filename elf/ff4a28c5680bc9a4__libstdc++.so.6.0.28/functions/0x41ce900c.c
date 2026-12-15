// 功能：wfilebuf：执行赋值操作。
// 名称：operator=
// 地址：0x41ce900c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::TEMPNAMEPLACEHOLDERVALUE(std::wfilebuf&&) */

wfilebuf * __thiscall std::wfilebuf::operator=(wfilebuf *this,wfilebuf *param_1)

{
  wfilebuf wVar1;
  wfilebuf wVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  close(this);
  wstreambuf::operator=((wstreambuf *)this,(wstreambuf *)param_1);
  uVar4 = *(undefined4 *)(this + 0x38);
  wVar1 = this[0x3c];
  wVar2 = param_1[0x3c];
  uVar3 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  this[0x3c] = wVar2;
  param_1[0x3c] = wVar1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(this + 0x40) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x48) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x50) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x58) = uVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x5c);
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  wVar1 = param_1[100];
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(this + 0x5c) = uVar4;
  *(undefined4 *)(param_1 + 0x60) = 1;
  *(undefined4 *)(this + 0x60) = uVar3;
  param_1[100] = (wfilebuf)0x0;
  this[100] = wVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x7c);
  uVar4 = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(this + 0x7c) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x84);
  wVar1 = param_1[0x65];
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(this + 0x80) = uVar4;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(this + 0x84) = uVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x88);
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(this + 0x88) = uVar4;
  param_1[0x65] = (wfilebuf)0x0;
  this[0x65] = wVar1;
  wVar1 = param_1[0x66];
  param_1[0x66] = (wfilebuf)0x0;
  this[0x66] = wVar1;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(this + 0x6c) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x70);
  wVar1 = param_1[0x74];
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(this + 0x70) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  param_1[0x74] = (wfilebuf)0x0;
  this[0x74] = wVar1;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar3;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x54) = uVar3;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
  return this;
}

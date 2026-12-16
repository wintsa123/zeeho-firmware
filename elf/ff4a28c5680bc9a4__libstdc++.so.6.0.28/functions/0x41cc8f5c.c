// 功能：wstringbuf：交换对象内容。
// 名称：swap
// 地址：0x41cc8f5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringbuf::swap(std::wstringbuf&) */

void __thiscall std::wstringbuf::swap(wstringbuf *this,wstringbuf *param_1)

{
  undefined4 uVar1;
  locale *this_00;
  locale *this_01;
  locale alStack_2c [4];
  locale alStack_28 [4];
  locale alStack_24 [4];

  uVar1 = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  this_01 = (locale *)(this + 0x1c);
  uVar1 = *(undefined4 *)(this + 8);
  this_00 = (locale *)(param_1 + 0x1c);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  locale::locale(alStack_24,this_01);
  locale::operator=(this_01,this_00);
  locale::operator=(this_00,alStack_24);
  locale::~locale(alStack_24);
  locale::locale(alStack_2c,this_00);
  locale::locale(alStack_28,this_01);
  (**(code **)(*(int *)this + 8))(this,alStack_2c);
  locale::operator=(this_01,alStack_2c);
  locale::locale(alStack_24,this_00);
  (**(code **)(*(int *)param_1 + 8))(param_1,alStack_28);
  locale::operator=(this_00,alStack_28);
  locale::~locale(alStack_24);
  locale::~locale(alStack_28);
  locale::~locale(alStack_2c);
  uVar1 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  std::wstring::swap((wstring *)(this + 0x24),(wstring *)(param_1 + 0x24));
  return;
}

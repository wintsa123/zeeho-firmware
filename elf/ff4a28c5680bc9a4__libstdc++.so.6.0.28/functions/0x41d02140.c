// 功能：stringbuf：交换对象内容。
// 名称：swap
// 地址：0x41d02140
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::swap(std::__cxx11::stringbuf&) */

void __thiscall std::__cxx11::stringbuf::swap(stringbuf *this,stringbuf *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  locale *this_00;
  locale *this_01;
  int iVar7;
  locale alStack_9c [4];
  locale alStack_98 [4];
  locale alStack_94 [4];
  stringbuf *local_90;
  undefined8 local_88;
  longlong local_80;
  longlong local_78;
  undefined8 local_70;
  longlong local_68;
  longlong local_60;
  stringbuf *local_58;
  undefined8 local_50;
  longlong local_48;
  longlong local_40;
  undefined8 local_38;
  longlong local_30;
  longlong local_28;

  iVar5 = *(int *)(this + 4);
  iVar2 = *(int *)(this + 0x24);
  local_88 = -1;
  local_80 = -1;
  local_78 = -1;
  local_70 = -1;
  local_68 = -1;
  local_60 = -1;
  if (iVar5 == 0) {
    iVar6 = *(int *)(this + 0x10);
    uVar3 = 0;
    if (iVar6 != 0) goto LAB_41d0218e;
  }
  else {
    uVar3 = *(uint *)(this + 0xc);
    iVar6 = *(int *)(this + 0x10);
    local_88 = (longlong)(iVar5 - iVar2);
    local_80 = (longlong)(*(int *)(this + 8) - iVar2);
    local_78 = (longlong)(int)(uVar3 - iVar2);
    if (iVar6 != 0) {
LAB_41d0218e:
      uVar1 = *(uint *)(this + 0x14);
      if (uVar3 < uVar1) {
        uVar3 = uVar1;
      }
      local_68 = (longlong)(int)(uVar1 - iVar6);
      local_60 = (longlong)(*(int *)(this + 0x18) - iVar2);
      local_70 = (longlong)(iVar6 - iVar2);
    }
    if (uVar3 != 0) {
      *(uint *)(this + 0x28) = uVar3 - iVar2;
    }
  }
  iVar6 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x24);
  local_50 = -1;
  local_48 = -1;
  local_40 = -1;
  local_38 = -1;
  local_30 = -1;
  local_28 = -1;
  if (iVar6 == 0) {
    iVar7 = *(int *)(param_1 + 0x10);
    uVar3 = 0;
    if (iVar7 == 0) goto LAB_41d02238;
LAB_41d02206:
    uVar1 = *(uint *)(param_1 + 0x14);
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    local_30 = (longlong)(int)(uVar1 - iVar7);
    local_28 = (longlong)(*(int *)(param_1 + 0x18) - iVar2);
    local_38 = (longlong)(iVar7 - iVar2);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0xc);
    iVar7 = *(int *)(param_1 + 0x10);
    local_50 = (longlong)(iVar6 - iVar2);
    local_48 = (longlong)(*(int *)(param_1 + 8) - iVar2);
    local_40 = (longlong)(int)(uVar3 - iVar2);
    if (iVar7 != 0) goto LAB_41d02206;
  }
  if (uVar3 != 0) {
    *(uint *)(param_1 + 0x28) = uVar3 - iVar2;
  }
LAB_41d02238:
  *(int *)(this + 4) = iVar6;
  this_01 = (locale *)(this + 0x1c);
  *(int *)(param_1 + 4) = iVar5;
  uVar4 = *(undefined4 *)(this + 8);
  this_00 = (locale *)(param_1 + 0x1c);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar4;
  uVar4 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  uVar4 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  uVar4 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar4 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  local_90 = param_1;
  local_58 = this;
  locale::locale(alStack_94,this_01);
  locale::operator=(this_01,this_00);
  locale::operator=(this_00,alStack_94);
  locale::~locale(alStack_94);
  locale::locale(alStack_9c,this_00);
  locale::locale(alStack_98,this_01);
  (**(code **)(*(int *)this + 8))(this,alStack_9c);
  locale::operator=(this_01,alStack_9c);
  locale::locale(alStack_94,this_00);
  (**(code **)(*(int *)param_1 + 8))(param_1,alStack_98);
  locale::operator=(this_00,alStack_98);
  locale::~locale(alStack_94);
  locale::~locale(alStack_98);
  locale::~locale(alStack_9c);
  uVar4 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  __cxx11::string::swap((string *)(this + 0x24),(string *)(param_1 + 0x24));
  iVar2 = *(int *)(local_58 + 0x24);
  if (local_50._4_4_ != -1 || (int)local_50 != -1) {
    *(int *)(local_58 + 4) = (int)local_50 + iVar2;
    *(int *)(local_58 + 8) = (int)local_48 + iVar2;
    *(int *)(local_58 + 0xc) = (int)local_40 + iVar2;
  }
  if (local_38._4_4_ != -1 || (int)local_38 != -1) {
    _M_pbump((char *)local_58,(char *)(iVar2 + (int)local_38),CONCAT44(iVar2,(int)local_28 + iVar2))
    ;
  }
  iVar2 = *(int *)(local_90 + 0x24);
  if (local_88._4_4_ != -1 || (int)local_88 != -1) {
    *(int *)(local_90 + 4) = (int)local_88 + iVar2;
    *(int *)(local_90 + 8) = (int)local_80 + iVar2;
    *(int *)(local_90 + 0xc) = (int)local_78 + iVar2;
  }
  if (local_70._4_4_ != -1 || (int)local_70 != -1) {
    _M_pbump((char *)local_90,(char *)(iVar2 + (int)local_70),CONCAT44(iVar2,(int)local_60 + iVar2))
    ;
  }
  return;
}

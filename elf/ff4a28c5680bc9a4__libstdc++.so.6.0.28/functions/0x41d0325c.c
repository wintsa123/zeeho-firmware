// 功能：istringstream：交换对象内容。
// 名称：swap
// 地址：0x41d0325c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::swap(std::__cxx11::istringstream&) */

void std::__cxx11::istringstream::swap(istringstream *param_1)

{
  ios_base iVar1;
  uint uVar2;
  istringstream *piVar3;
  int *in_r1;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  ios_base *this;
  ios_base *this_00;
  int iVar9;
  locale *this_01;
  locale *this_02;
  int iVar10;
  locale alStack_9c [4];
  locale alStack_98 [4];
  locale alStack_94 [4];
  int *piStack_90;
  undefined8 uStack_88;
  longlong lStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  longlong lStack_60;
  istringstream *piStack_58;
  undefined8 uStack_50;
  longlong lStack_48;
  longlong lStack_40;
  undefined8 uStack_38;
  longlong lStack_30;
  longlong lStack_28;

  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  this = (ios_base *)(*(int *)(*in_r1 + -0xc) + (int)in_r1);
  ios_base::_M_swap(this_00,this);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  ios::_M_cache_locale((ios *)this,(locale *)(this + 0x6c));
  uVar7 = *(undefined4 *)(this_00 + 0x70);
  piVar4 = in_r1 + 2;
  piVar3 = param_1 + 8;
  *(undefined4 *)(this_00 + 0x70) = *(undefined4 *)(this + 0x70);
  *(undefined4 *)(this + 0x70) = uVar7;
  iVar1 = this_00[0x74];
  this_00[0x74] = this[0x74];
  this[0x74] = iVar1;
  iVar8 = *(int *)(param_1 + 4);
  iVar1 = this_00[0x75];
  this_00[0x75] = this[0x75];
  iVar5 = in_r1[1];
  this[0x75] = iVar1;
  *(int *)(param_1 + 4) = iVar5;
  in_r1[1] = iVar8;
  iVar8 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x2c);
  uStack_88 = -1;
  lStack_80 = -1;
  lStack_78 = -1;
  uStack_70 = -1;
  lStack_68 = -1;
  lStack_60 = -1;
  if (iVar8 == 0) {
    iVar9 = *(int *)(param_1 + 0x18);
    uVar6 = 0;
    if (iVar9 != 0) goto LAB_41d0218e;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x14);
    iVar9 = *(int *)(param_1 + 0x18);
    uStack_88 = (longlong)(iVar8 - iVar5);
    lStack_80 = (longlong)(*(int *)(param_1 + 0x10) - iVar5);
    lStack_78 = (longlong)(int)(uVar6 - iVar5);
    if (iVar9 != 0) {
LAB_41d0218e:
      uVar2 = *(uint *)(param_1 + 0x1c);
      if (uVar6 < uVar2) {
        uVar6 = uVar2;
      }
      lStack_68 = (longlong)(int)(uVar2 - iVar9);
      lStack_60 = (longlong)(*(int *)(param_1 + 0x20) - iVar5);
      uStack_70 = (longlong)(iVar9 - iVar5);
    }
    if (uVar6 != 0) {
      *(uint *)(param_1 + 0x30) = uVar6 - iVar5;
    }
  }
  iVar9 = in_r1[3];
  iVar5 = in_r1[0xb];
  uStack_50 = -1;
  lStack_48 = -1;
  lStack_40 = -1;
  uStack_38 = -1;
  lStack_30 = -1;
  lStack_28 = -1;
  if (iVar9 == 0) {
    iVar10 = in_r1[6];
    uVar6 = 0;
    if (iVar10 == 0) goto LAB_41d02238;
LAB_41d02206:
    uVar2 = in_r1[7];
    if (uVar6 < uVar2) {
      uVar6 = uVar2;
    }
    lStack_30 = (longlong)(int)(uVar2 - iVar10);
    lStack_28 = (longlong)(in_r1[8] - iVar5);
    uStack_38 = (longlong)(iVar10 - iVar5);
  }
  else {
    uVar6 = in_r1[5];
    iVar10 = in_r1[6];
    uStack_50 = (longlong)(iVar9 - iVar5);
    lStack_48 = (longlong)(in_r1[4] - iVar5);
    lStack_40 = (longlong)(int)(uVar6 - iVar5);
    if (iVar10 != 0) goto LAB_41d02206;
  }
  if (uVar6 != 0) {
    in_r1[0xc] = uVar6 - iVar5;
  }
LAB_41d02238:
  *(int *)(param_1 + 0xc) = iVar9;
  this_02 = (locale *)(param_1 + 0x24);
  in_r1[3] = iVar8;
  iVar5 = *(int *)(param_1 + 0x10);
  this_01 = (locale *)(in_r1 + 9);
  *(int *)(param_1 + 0x10) = in_r1[4];
  in_r1[4] = iVar5;
  iVar5 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = in_r1[5];
  in_r1[5] = iVar5;
  iVar5 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = in_r1[6];
  in_r1[6] = iVar5;
  iVar5 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = in_r1[7];
  in_r1[7] = iVar5;
  iVar5 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x20) = in_r1[8];
  in_r1[8] = iVar5;
  piStack_90 = piVar4;
  piStack_58 = piVar3;
  locale::locale(alStack_94,this_02);
  locale::operator=(this_02,this_01);
  locale::operator=(this_01,alStack_94);
  locale::~locale(alStack_94);
  locale::locale(alStack_9c,this_01);
  locale::locale(alStack_98,this_02);
  (**(code **)(*(int *)piVar3 + 8))(piVar3,alStack_9c);
  locale::operator=(this_02,alStack_9c);
  locale::locale(alStack_94,this_01);
  (**(code **)(*piVar4 + 8))(piVar4,alStack_98);
  locale::operator=(this_01,alStack_98);
  locale::~locale(alStack_94);
  locale::~locale(alStack_98);
  locale::~locale(alStack_9c);
  iVar5 = *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x28) = in_r1[10];
  in_r1[10] = iVar5;
  __cxx11::string::swap((string *)(param_1 + 0x2c),(string *)(in_r1 + 0xb));
  iVar5 = *(int *)(piStack_58 + 0x24);
  if (uStack_50._4_4_ != -1 || (int)uStack_50 != -1) {
    *(int *)(piStack_58 + 4) = (int)uStack_50 + iVar5;
    *(int *)(piStack_58 + 8) = (int)lStack_48 + iVar5;
    *(int *)(piStack_58 + 0xc) = (int)lStack_40 + iVar5;
  }
  if (uStack_38._4_4_ != -1 || (int)uStack_38 != -1) {
    stringbuf::_M_pbump((char *)piStack_58,(char *)(iVar5 + (int)uStack_38),
                        CONCAT44(iVar5,(int)lStack_28 + iVar5));
  }
  iVar5 = piStack_90[9];
  if (uStack_88._4_4_ != -1 || (int)uStack_88 != -1) {
    piStack_90[1] = (int)uStack_88 + iVar5;
    piStack_90[2] = (int)lStack_80 + iVar5;
    piStack_90[3] = (int)lStack_78 + iVar5;
  }
  if (uStack_70._4_4_ != -1 || (int)uStack_70 != -1) {
    stringbuf::_M_pbump((char *)piStack_90,(char *)(iVar5 + (int)uStack_70),
                        CONCAT44(iVar5,(int)lStack_60 + iVar5));
  }
  return;
}

// 功能：构造 istringstream 对象。
// 名称：istringstream
// 地址：0x27e17c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::istringstream(std::__cxx11::istringstream&&) */

istringstream * __thiscall
std::__cxx11::istringstream::istringstream(istringstream *this,istringstream *param_1)

{
  istringstream iVar1;
  undefined4 uVar2;
  streambuf *this_00;
  istringstream *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ios_base *piVar8;
  ios_base *this_01;
  int iVar9;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  this_01 = (ios_base *)(this + 0x44);
  ios_base::ios_base(this_01);
  this[0xb8] = (istringstream)0x0;
  *(undefined4 *)(this + 0xb4) = 0;
  this[0xb9] = (istringstream)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &DAT_003283cc;
  iVar4 = *(int *)param_1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 **)(this + 0x44) = &DAT_003283e0;
  piVar8 = (ios_base *)(param_1 + *(int *)(iVar4 + -0xc));
  ios_base::_M_move(this_01,piVar8);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this + 0xb0));
  uVar2 = *(undefined4 *)(piVar8 + 0x70);
  this_00 = (streambuf *)(this + 8);
  *(undefined4 *)(piVar8 + 0x70) = 0;
  *(undefined4 *)(this + 0xb4) = uVar2;
  this[0xb8] = *(istringstream *)(piVar8 + 0x74);
  iVar1 = *(istringstream *)(piVar8 + 0x75);
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xb9] = iVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  *(undefined4 *)this = 0x328404;
  local_48 = -1;
  *(undefined4 *)(this + 0x44) = 0x328418;
  local_40 = -1;
  iStack_3c = -1;
  iVar4 = *(int *)(param_1 + 0x2c);
  local_30 = -1;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar9 = *(int *)(param_1 + 0x18);
    uVar5 = 0;
    if (iVar9 == 0) goto LAB_0027e2b2;
LAB_0027e280:
    local_40 = iVar9 - iVar4;
    iStack_3c = local_40 >> 0x1f;
    local_30 = *(int *)(param_1 + 0x20) - iVar4;
    if (uVar5 < *(uint *)(param_1 + 0x1c)) {
      uVar5 = *(uint *)(param_1 + 0x1c);
    }
  }
  else {
    local_58 = *(int *)(param_1 + 0xc) - iVar4;
    uVar5 = *(uint *)(param_1 + 0x14);
    iStack_54 = local_58 >> 0x1f;
    iVar9 = *(int *)(param_1 + 0x18);
    local_50 = *(int *)(param_1 + 0x10) - iVar4;
    local_48 = uVar5 - iVar4;
    if (iVar9 != 0) goto LAB_0027e280;
  }
  if (uVar5 != 0) {
    *(uint *)(param_1 + 0x30) = uVar5 - iVar4;
  }
LAB_0027e2b2:
  streambuf::streambuf(this_00,(streambuf *)(param_1 + 8));
  piVar3 = param_1 + 0x34;
  *(undefined ***)(this + 8) = &PTR__stringbuf_00328388;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(istringstream **)(this + 0x2c) = this + 0x34;
  if (*(istringstream **)(param_1 + 0x2c) == piVar3) {
    uVar7 = *(undefined4 *)(param_1 + 0x38);
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
    uVar6 = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)piVar3;
    *(undefined4 *)(this + 0x38) = uVar7;
    *(undefined4 *)(this + 0x3c) = uVar2;
    *(undefined4 *)(this + 0x40) = uVar6;
  }
  else {
    *(istringstream **)(this + 0x2c) = *(istringstream **)(param_1 + 0x2c);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(istringstream **)(param_1 + 0x2c) = piVar3;
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x34] = (istringstream)0x0;
  iVar4 = *(int *)(this + 0x2c);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 0xc) = local_58 + iVar4;
    *(int *)(this + 0x10) = local_50 + iVar4;
    *(int *)(this + 0x14) = local_48 + iVar4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    stringbuf::_M_pbump((char *)this_00,(char *)(iVar4 + local_40),CONCAT44(iVar4,local_30 + iVar4))
    ;
  }
  stringbuf::_M_sync((stringbuf *)(param_1 + 8),*(char **)(param_1 + 0x2c),0,0);
  *(streambuf **)(this + 0xbc) = this_00;
  return this;
}

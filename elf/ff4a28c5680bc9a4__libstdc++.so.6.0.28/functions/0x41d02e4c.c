// 功能：构造 istringstream 对象。
// 名称：istringstream
// 地址：0x41d02e4c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::istringstream(std::__cxx11::istringstream&&) */

istringstream * __thiscall
std::__cxx11::istringstream::istringstream(istringstream *this,istringstream *param_1)

{
  int iVar1;
  istringstream *piVar2;
  int iVar3;
  istringstream *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ios_base *this_00;
  ios_base *piVar8;
  streambuf *this_01;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined8 local_58;
  undefined8 local_40;

  this_00 = (ios_base *)(this + 0x44);
  ios_base::ios_base(this_00);
  *(undefined2 *)(this + 0xb8) = 0;
  iVar1 = *(int *)param_1;
  uVar9 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 4) = uVar9;
  piVar8 = (ios_base *)(param_1 + *(int *)(iVar1 + -0xc));
  *(undefined **)this = &DAT_41d665b0;
  *(undefined **)(this + 0x44) = &DAT_41d665c4;
  ios_base::_M_move(this_00,piVar8);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0xb0));
  uVar9 = *(undefined4 *)(piVar8 + 0x70);
  *(undefined2 *)(this + 0xb8) = *(undefined2 *)(piVar8 + 0x74);
  *(undefined4 *)(piVar8 + 0x70) = 0;
  this_01 = (streambuf *)(this + 8);
  *(undefined4 *)(this + 0xb4) = uVar9;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar5 = *(int *)(param_1 + 0xc);
  *(undefined4 *)this = 0x41d665e8;
  local_58 = -1;
  iVar1 = -1;
  iVar10 = -1;
  *(undefined4 *)(this + 0x44) = 0x41d665fc;
  local_40 = -1;
  iVar13 = -1;
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar5 == 0) {
    iVar12 = *(int *)(param_1 + 0x18);
    uVar6 = 0;
    if (iVar12 == 0) goto LAB_41d02f5c;
LAB_41d02f2a:
    if (uVar6 < *(uint *)(param_1 + 0x1c)) {
      uVar6 = *(uint *)(param_1 + 0x1c);
    }
    iVar13 = *(int *)(param_1 + 0x20) - iVar3;
    local_40 = (longlong)(iVar12 - iVar3);
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x14);
    iVar12 = *(int *)(param_1 + 0x18);
    iVar1 = *(int *)(param_1 + 0x10) - iVar3;
    iVar10 = uVar6 - iVar3;
    local_58 = (longlong)(iVar5 - iVar3);
    if (iVar12 != 0) goto LAB_41d02f2a;
  }
  if (uVar6 != 0) {
    *(uint *)(param_1 + 0x30) = uVar6 - iVar3;
  }
LAB_41d02f5c:
  streambuf::streambuf(this_01,(streambuf *)(param_1 + 8));
  uVar9 = *(undefined4 *)(param_1 + 0x28);
  piVar4 = param_1 + 0x34;
  *(istringstream **)(this + 0x2c) = this + 0x34;
  *(undefined4 *)(this + 0x28) = uVar9;
  piVar2 = *(istringstream **)(param_1 + 0x2c);
  *(undefined ***)(this + 8) = &PTR__stringbuf_41d6656c;
  if (piVar2 == piVar4) {
    uVar11 = *(undefined4 *)(param_1 + 0x38);
    uVar9 = *(undefined4 *)(param_1 + 0x3c);
    uVar7 = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)piVar4;
    *(undefined4 *)(this + 0x38) = uVar11;
    *(undefined4 *)(this + 0x3c) = uVar9;
    *(undefined4 *)(this + 0x40) = uVar7;
  }
  else {
    uVar9 = *(undefined4 *)(param_1 + 0x34);
    *(istringstream **)(this + 0x2c) = piVar2;
    *(undefined4 *)(this + 0x34) = uVar9;
  }
  *(istringstream **)(param_1 + 0x2c) = piVar4;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x34] = (istringstream)0x0;
  iVar3 = *(int *)(this + 0x2c);
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 0xc) = iVar3 + (int)local_58;
    *(int *)(this + 0x10) = iVar1 + iVar3;
    *(int *)(this + 0x14) = iVar3 + iVar10;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    stringbuf::_M_pbump((char *)this_01,(char *)(iVar3 + (int)local_40),
                        CONCAT44(iVar3,iVar13 + iVar3));
  }
  stringbuf::_M_sync((stringbuf *)(param_1 + 8),*(char **)(param_1 + 0x2c),0,0);
  *(streambuf **)(this + 0xbc) = this_01;
  return this;
}

// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x41d04930
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::stringstream(std::__cxx11::stringstream&&) */

stringstream * __thiscall
std::__cxx11::stringstream::stringstream(stringstream *this,stringstream *param_1)

{
  int iVar1;
  stringstream *psVar2;
  int iVar3;
  stringstream *psVar4;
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

  this_00 = (ios_base *)(this + 0x48);
  ios_base::ios_base(this_00);
  *(undefined2 *)(this + 0xbc) = 0;
  iVar1 = *(int *)param_1;
  uVar9 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 4) = uVar9;
  piVar8 = (ios_base *)(param_1 + *(int *)(iVar1 + -0xc));
  *(undefined **)this = &DAT_41d66698;
  *(undefined **)(this + 0x48) = &DAT_41d666ac;
  ios_base::_M_move(this_00,piVar8);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0xb4));
  uVar9 = *(undefined4 *)(piVar8 + 0x70);
  *(undefined2 *)(this + 0xbc) = *(undefined2 *)(piVar8 + 0x74);
  *(undefined4 *)(this + 0xb8) = uVar9;
  *(undefined4 *)(piVar8 + 0x70) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  this_01 = (streambuf *)(this + 0xc);
  *(undefined4 *)(param_1 + 4) = 0;
  iVar5 = *(int *)(param_1 + 0x10);
  local_58 = -1;
  iVar1 = -1;
  iVar10 = -1;
  *(undefined4 *)(this + 0x48) = 0x41d6674c;
  *(undefined4 *)this = 0x41d66724;
  *(undefined4 *)(this + 8) = 0x41d66738;
  local_40 = -1;
  iVar13 = -1;
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar5 == 0) {
    iVar12 = *(int *)(param_1 + 0x1c);
    uVar6 = 0;
    if (iVar12 == 0) goto LAB_41d04a46;
LAB_41d04a14:
    if (uVar6 < *(uint *)(param_1 + 0x20)) {
      uVar6 = *(uint *)(param_1 + 0x20);
    }
    iVar13 = *(int *)(param_1 + 0x24) - iVar3;
    local_40 = (longlong)(iVar12 - iVar3);
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x18);
    iVar12 = *(int *)(param_1 + 0x1c);
    iVar1 = *(int *)(param_1 + 0x14) - iVar3;
    iVar10 = uVar6 - iVar3;
    local_58 = (longlong)(iVar5 - iVar3);
    if (iVar12 != 0) goto LAB_41d04a14;
  }
  if (uVar6 != 0) {
    *(uint *)(param_1 + 0x34) = uVar6 - iVar3;
  }
LAB_41d04a46:
  streambuf::streambuf(this_01,(streambuf *)(param_1 + 0xc));
  uVar9 = *(undefined4 *)(param_1 + 0x2c);
  psVar4 = param_1 + 0x38;
  *(stringstream **)(this + 0x30) = this + 0x38;
  *(undefined4 *)(this + 0x2c) = uVar9;
  psVar2 = *(stringstream **)(param_1 + 0x30);
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_41d6656c;
  if (psVar2 == psVar4) {
    uVar11 = *(undefined4 *)(param_1 + 0x3c);
    uVar9 = *(undefined4 *)(param_1 + 0x40);
    uVar7 = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)psVar4;
    *(undefined4 *)(this + 0x3c) = uVar11;
    *(undefined4 *)(this + 0x40) = uVar9;
    *(undefined4 *)(this + 0x44) = uVar7;
  }
  else {
    uVar9 = *(undefined4 *)(param_1 + 0x38);
    *(stringstream **)(this + 0x30) = psVar2;
    *(undefined4 *)(this + 0x38) = uVar9;
  }
  *(stringstream **)(param_1 + 0x30) = psVar4;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[0x38] = (stringstream)0x0;
  iVar3 = *(int *)(this + 0x30);
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 0x10) = iVar3 + (int)local_58;
    *(int *)(this + 0x14) = iVar1 + iVar3;
    *(int *)(this + 0x18) = iVar3 + iVar10;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    stringbuf::_M_pbump((char *)this_01,(char *)(iVar3 + (int)local_40),
                        CONCAT44(iVar3,iVar13 + iVar3));
  }
  stringbuf::_M_sync((stringbuf *)(param_1 + 0xc),*(char **)(param_1 + 0x30),0,0);
  *(streambuf **)(this + 0xc0) = this_01;
  return this;
}

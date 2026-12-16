// 功能：构造 ostringstream 对象。
// 名称：ostringstream
// 地址：0x27f048
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::ostringstream(std::__cxx11::ostringstream&&) */

ostringstream * __thiscall
std::__cxx11::ostringstream::ostringstream(ostringstream *this,ostringstream *param_1)

{
  ostringstream *poVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  ios_base *piVar6;
  streambuf *this_00;
  ios_base *this_01;
  int iVar7;
  undefined4 uVar8;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  this_01 = (ios_base *)(this + 0x40);
  ios_base::ios_base(this_01);
  this[0xb4] = (ostringstream)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xb5] = (ostringstream)0x0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined **)this = &DAT_0032842c;
  iVar2 = *(int *)param_1;
  *(undefined **)(this + 0x40) = &DAT_00328440;
  piVar6 = (ios_base *)(param_1 + *(int *)(iVar2 + -0xc));
  ios_base::_M_move(this_01,piVar6);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this + 0xac));
  uVar3 = *(undefined4 *)(piVar6 + 0x70);
  *(undefined4 *)(piVar6 + 0x70) = 0;
  *(undefined4 *)(this + 0xb0) = uVar3;
  this[0xb4] = *(ostringstream *)(piVar6 + 0x74);
  this[0xb5] = *(ostringstream *)(piVar6 + 0x75);
  *(undefined4 *)(this + 0xb8) = 0;
  this_00 = (streambuf *)(this + 4);
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  *(undefined4 *)this = 0x328464;
  local_48 = -1;
  *(undefined4 *)(this + 0x40) = 0x328478;
  local_40 = -1;
  iStack_3c = -1;
  local_30 = -1;
  iVar2 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 8) == 0) {
    iVar7 = *(int *)(param_1 + 0x14);
    uVar4 = 0;
    if (iVar7 == 0) goto LAB_0027f178;
LAB_0027f144:
    local_40 = iVar7 - iVar2;
    iStack_3c = local_40 >> 0x1f;
    local_30 = *(int *)(param_1 + 0x1c) - iVar2;
    if (uVar4 < *(uint *)(param_1 + 0x18)) {
      uVar4 = *(uint *)(param_1 + 0x18);
    }
  }
  else {
    local_58 = *(int *)(param_1 + 8) - iVar2;
    uVar4 = *(uint *)(param_1 + 0x10);
    iStack_54 = local_58 >> 0x1f;
    iVar7 = *(int *)(param_1 + 0x14);
    local_50 = *(int *)(param_1 + 0xc) - iVar2;
    local_48 = uVar4 - iVar2;
    if (iVar7 != 0) goto LAB_0027f144;
  }
  if (uVar4 != 0) {
    *(uint *)(param_1 + 0x2c) = uVar4 - iVar2;
  }
LAB_0027f178:
  streambuf::streambuf(this_00,(streambuf *)(param_1 + 4));
  poVar1 = param_1 + 0x30;
  *(undefined ***)(this + 4) = &PTR__stringbuf_00328388;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(ostringstream **)(this + 0x28) = this + 0x30;
  if (*(ostringstream **)(param_1 + 0x28) == poVar1) {
    uVar8 = *(undefined4 *)(param_1 + 0x34);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    uVar5 = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)poVar1;
    *(undefined4 *)(this + 0x34) = uVar8;
    *(undefined4 *)(this + 0x38) = uVar3;
    *(undefined4 *)(this + 0x3c) = uVar5;
  }
  else {
    *(ostringstream **)(this + 0x28) = *(ostringstream **)(param_1 + 0x28);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  }
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(ostringstream **)(param_1 + 0x28) = poVar1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  param_1[0x30] = (ostringstream)0x0;
  iVar2 = *(int *)(this + 0x28);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 8) = iVar2 + local_58;
    *(int *)(this + 0xc) = iVar2 + local_50;
    *(int *)(this + 0x10) = local_48 + iVar2;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    stringbuf::_M_pbump((char *)this_00,(char *)(iVar2 + local_40),CONCAT44(iVar2,local_30 + iVar2))
    ;
  }
  stringbuf::_M_sync((stringbuf *)(param_1 + 4),*(char **)(param_1 + 0x28),0,0);
  *(streambuf **)(this + 0xb8) = this_00;
  return this;
}

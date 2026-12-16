// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x41d06394
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::wistringstream(std::__cxx11::wistringstream&&) */

wistringstream * __thiscall
std::__cxx11::wistringstream::wistringstream(wistringstream *this,wistringstream *param_1)

{
  int iVar1;
  wistringstream wVar2;
  int iVar3;
  int iVar4;
  wistringstream *__s2;
  int iVar5;
  wistringstream *pwVar6;
  int iVar7;
  uint uVar8;
  ios_base *this_00;
  ios_base *piVar9;
  wstreambuf *this_01;
  undefined4 uVar10;
  int iVar11;
  undefined8 local_58;
  undefined8 local_40;

  this_00 = (ios_base *)(this + 0x44);
  ios_base::ios_base(this_00);
  iVar4 = *(int *)param_1;
  uVar10 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  this[0xbc] = (wistringstream)0x0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 4) = uVar10;
  piVar9 = (ios_base *)(param_1 + *(int *)(iVar4 + -0xc));
  *(undefined **)this = &DAT_41d667a0;
  *(undefined **)(this + 0x44) = &DAT_41d667b4;
  ios_base::_M_move(this_00,piVar9);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0xb0));
  uVar10 = *(undefined4 *)(piVar9 + 0x74);
  wVar2 = *(wistringstream *)(piVar9 + 0x78);
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(piVar9 + 0x70);
  *(undefined4 *)(this + 0xb8) = uVar10;
  *(undefined4 *)(piVar9 + 0x70) = 0;
  this_01 = (wstreambuf *)(this + 8);
  this[0xbc] = wVar2;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar7 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x44) = 0x41d667ec;
  iVar11 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)this = 0x41d667d8;
  local_58 = 0xffffffffffffffff;
  iVar3 = -1;
  iVar4 = -1;
  local_40 = 0xffffffffffffffff;
  iVar1 = -1;
  if (iVar7 == 0) {
    iVar5 = *(int *)(param_1 + 0x18);
    uVar8 = 0;
    if (iVar5 == 0) goto LAB_41d064c8;
LAB_41d06486:
    iVar1 = *(int *)(param_1 + 0x20) - iVar11 >> 2;
    if (uVar8 < *(uint *)(param_1 + 0x1c)) {
      uVar8 = *(uint *)(param_1 + 0x1c);
    }
    local_40 = CONCAT44(iVar5 - iVar11 >> 0x1f,iVar5 - iVar11 >> 2);
  }
  else {
    iVar7 = iVar7 - iVar11;
    uVar8 = *(uint *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x10) - iVar11 >> 2;
    iVar4 = (int)(uVar8 - iVar11) >> 2;
    local_58 = CONCAT44(iVar7 >> 0x1f,iVar7 >> 2);
    if (iVar5 != 0) goto LAB_41d06486;
  }
  if (uVar8 != 0) {
    *(int *)(param_1 + 0x30) = (int)(uVar8 - iVar11) >> 2;
  }
LAB_41d064c8:
  wstreambuf::wstreambuf(this_01,(wstreambuf *)(param_1 + 8));
  uVar10 = *(undefined4 *)(param_1 + 0x28);
  __s2 = param_1 + 0x34;
  *(wistringstream **)(this + 0x2c) = this + 0x34;
  *(undefined4 *)(this + 0x28) = uVar10;
  pwVar6 = *(wistringstream **)(param_1 + 0x2c);
  *(undefined ***)(this + 8) = &PTR__wstringbuf_41d6675c;
  if (pwVar6 == __s2) {
    wmemcpy((wchar_t *)(this + 0x34),(wchar_t *)__s2,4);
  }
  else {
    uVar10 = *(undefined4 *)(param_1 + 0x34);
    *(wistringstream **)(this + 0x2c) = pwVar6;
    *(undefined4 *)(this + 0x34) = uVar10;
  }
  *(wistringstream **)(param_1 + 0x2c) = __s2;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  iVar7 = *(int *)(this + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 0xc) = iVar7 + (int)local_58 * 4;
    *(int *)(this + 0x10) = iVar7 + iVar3 * 4;
    *(int *)(this + 0x14) = iVar7 + iVar4 * 4;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)this_01,(wchar_t *)(iVar7 + (int)local_40 * 4),
               CONCAT44(iVar7,iVar7 + iVar1 * 4));
  }
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 8),*(wchar_t **)(param_1 + 0x2c),0,0);
  *(wstreambuf **)(this + 0xc0) = this_01;
  return this;
}

// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x283ed8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::wstringstream(std::__cxx11::wstringstream&&) */

wstringstream * __thiscall
std::__cxx11::wstringstream::wstringstream(wstringstream *this,wstringstream *param_1)

{
  wstringstream wVar1;
  undefined4 uVar2;
  uint uVar3;
  wstringstream *pwVar4;
  wstreambuf *this_00;
  int iVar5;
  ios_base *this_01;
  int iVar6;
  undefined4 uVar7;
  ios_base *piVar8;
  wstringstream *__s2;
  int iVar9;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  this_01 = (ios_base *)(this + 0x48);
  ios_base::ios_base(this_01);
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  this[0xc0] = (wstringstream)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &DAT_003286a4;
  iVar6 = *(int *)param_1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined **)(this + 0x48) = &DAT_003286b8;
  piVar8 = (ios_base *)(param_1 + *(int *)(iVar6 + -0xc));
  ios_base::_M_move(this_01,piVar8);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this + 0xb4));
  uVar2 = *(undefined4 *)(piVar8 + 0x74);
  uVar7 = *(undefined4 *)(piVar8 + 0x70);
  this_00 = (wstreambuf *)(this + 0xc);
  *(undefined4 *)(piVar8 + 0x70) = 0;
  wVar1 = *(wstringstream *)(piVar8 + 0x78);
  *(undefined4 *)(this + 0xb8) = uVar7;
  *(undefined4 *)(this + 0xbc) = uVar2;
  *(undefined4 *)(this + 0xc4) = 0;
  this[0xc0] = wVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  local_48 = -1;
  *(undefined4 *)this = 0x328730;
  *(undefined4 *)(this + 0x48) = 0x328758;
  iVar6 = *(int *)(param_1 + 0x10);
  local_40 = -1;
  iStack_3c = -1;
  *(undefined4 *)(this + 8) = 0x328744;
  iVar9 = *(int *)(param_1 + 0x30);
  local_30 = -1;
  if (iVar6 == 0) {
    iVar5 = *(int *)(param_1 + 0x1c);
    uVar3 = 0;
    if (iVar5 == 0) goto LAB_0028403e;
LAB_00284000:
    local_40 = iVar5 - iVar9 >> 2;
    local_30 = *(int *)(param_1 + 0x24) - iVar9 >> 2;
    if (uVar3 < *(uint *)(param_1 + 0x20)) {
      uVar3 = *(uint *)(param_1 + 0x20);
    }
    iStack_3c = iVar5 - iVar9 >> 0x1f;
  }
  else {
    iVar6 = iVar6 - iVar9;
    uVar3 = *(uint *)(param_1 + 0x18);
    local_58 = iVar6 >> 2;
    iVar5 = *(int *)(param_1 + 0x1c);
    iStack_54 = iVar6 >> 0x1f;
    local_50 = *(int *)(param_1 + 0x14) - iVar9 >> 2;
    local_48 = (int)(uVar3 - iVar9) >> 2;
    if (iVar5 != 0) goto LAB_00284000;
  }
  if (uVar3 != 0) {
    *(int *)(param_1 + 0x34) = (int)(uVar3 - iVar9) >> 2;
  }
LAB_0028403e:
  wstreambuf::wstreambuf(this_00,(wstreambuf *)(param_1 + 0xc));
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  __s2 = param_1 + 0x38;
  *(wstringstream **)(this + 0x30) = this + 0x38;
  pwVar4 = *(wstringstream **)(param_1 + 0x30);
  *(undefined4 *)(this + 0x2c) = uVar2;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_00328578;
  if (pwVar4 == __s2) {
    wmemcpy((wchar_t *)(this + 0x38),(wchar_t *)__s2,4);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x38);
    *(wstringstream **)(this + 0x30) = pwVar4;
    *(undefined4 *)(this + 0x38) = uVar2;
  }
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(wstringstream **)(param_1 + 0x30) = __s2;
  *(undefined4 *)(param_1 + 0x34) = 0;
  iVar6 = *(int *)(this + 0x30);
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 0x10) = iVar6 + local_58 * 4;
    *(int *)(this + 0x14) = iVar6 + local_50 * 4;
    *(int *)(this + 0x18) = iVar6 + local_48 * 4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)this_00,(wchar_t *)(iVar6 + local_40 * 4),
               CONCAT44(local_30,iVar6 + local_30 * 4));
  }
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 0xc),*(wchar_t **)(param_1 + 0x30),0,0);
  *(wstreambuf **)(this + 0xc4) = this_00;
  return this;
}

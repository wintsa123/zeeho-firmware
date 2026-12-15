// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x281e88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::wistringstream(std::__cxx11::wistringstream&&) */

wistringstream * __thiscall
std::__cxx11::wistringstream::wistringstream(wistringstream *this,wistringstream *param_1)

{
  wistringstream wVar1;
  undefined4 uVar2;
  uint uVar3;
  wistringstream *pwVar4;
  wstreambuf *this_00;
  int iVar5;
  ios_base *this_01;
  int iVar6;
  undefined4 uVar7;
  ios_base *piVar8;
  wistringstream *__s2;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  this_01 = (ios_base *)(this + 0x44);
  ios_base::ios_base(this_01);
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  this[0xbc] = (wistringstream)0x0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &DAT_003285bc;
  iVar6 = *(int *)param_1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined **)(this + 0x44) = &DAT_003285d0;
  piVar8 = (ios_base *)(param_1 + *(int *)(iVar6 + -0xc));
  ios_base::_M_move(this_01,piVar8);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this + 0xb0));
  uVar2 = *(undefined4 *)(piVar8 + 0x74);
  uVar7 = *(undefined4 *)(piVar8 + 0x70);
  this_00 = (wstreambuf *)(this + 8);
  *(undefined4 *)(piVar8 + 0x70) = 0;
  wVar1 = *(wistringstream *)(piVar8 + 0x78);
  *(undefined4 *)(this + 0xb4) = uVar7;
  *(undefined4 *)(this + 0xb8) = uVar2;
  *(undefined4 *)(this + 0xc0) = 0;
  this[0xbc] = wVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  local_48 = -1;
  *(undefined4 *)this = 0x3285f4;
  *(undefined4 *)(this + 0x44) = 0x328608;
  local_40 = -1;
  iStack_3c = -1;
  iVar6 = *(int *)(param_1 + 0x2c);
  local_30 = -1;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar5 = *(int *)(param_1 + 0x18);
    uVar3 = 0;
    if (iVar5 == 0) goto LAB_00281fe8;
LAB_00281faa:
    local_40 = iVar5 - iVar6 >> 2;
    local_30 = *(int *)(param_1 + 0x20) - iVar6 >> 2;
    if (uVar3 < *(uint *)(param_1 + 0x1c)) {
      uVar3 = *(uint *)(param_1 + 0x1c);
    }
    iStack_3c = iVar5 - iVar6 >> 0x1f;
  }
  else {
    iStack_54 = *(int *)(param_1 + 0xc) - iVar6;
    uVar3 = *(uint *)(param_1 + 0x14);
    local_58 = iStack_54 >> 2;
    iVar5 = *(int *)(param_1 + 0x18);
    iStack_54 = iStack_54 >> 0x1f;
    local_50 = *(int *)(param_1 + 0x10) - iVar6 >> 2;
    local_48 = (int)(uVar3 - iVar6) >> 2;
    if (iVar5 != 0) goto LAB_00281faa;
  }
  if (uVar3 != 0) {
    *(int *)(param_1 + 0x30) = (int)(uVar3 - iVar6) >> 2;
  }
LAB_00281fe8:
  wstreambuf::wstreambuf(this_00,(wstreambuf *)(param_1 + 8));
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  __s2 = param_1 + 0x34;
  *(wistringstream **)(this + 0x2c) = this + 0x34;
  pwVar4 = *(wistringstream **)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x28) = uVar2;
  *(undefined ***)(this + 8) = &PTR__wstringbuf_00328578;
  if (pwVar4 == __s2) {
    wmemcpy((wchar_t *)(this + 0x34),(wchar_t *)__s2,4);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    *(wistringstream **)(this + 0x2c) = pwVar4;
    *(undefined4 *)(this + 0x34) = uVar2;
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(wistringstream **)(param_1 + 0x2c) = __s2;
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar6 = *(int *)(this + 0x2c);
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 0xc) = iVar6 + local_58 * 4;
    *(int *)(this + 0x10) = iVar6 + local_50 * 4;
    *(int *)(this + 0x14) = iVar6 + local_48 * 4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)this_00,(wchar_t *)(iVar6 + local_40 * 4),
               CONCAT44(local_30,iVar6 + local_30 * 4));
  }
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 8),*(wchar_t **)(param_1 + 0x2c),0,0);
  *(wstreambuf **)(this + 0xc0) = this_00;
  return this;
}

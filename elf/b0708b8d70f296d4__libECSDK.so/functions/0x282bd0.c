// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x282bd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::wostringstream(std::__cxx11::wostringstream&&) */

wostringstream * __thiscall
std::__cxx11::wostringstream::wostringstream(wostringstream *this,wostringstream *param_1)

{
  ios_base iVar1;
  wchar_t *pwVar2;
  int *in_r2;
  undefined4 uVar3;
  int iVar4;
  wchar_t *__s2;
  wstreambuf *this_00;
  ios_base *this_01;
  ios_base *piVar5;
  int iVar6;
  uint uVar7;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  iVar4 = *(int *)(param_1 + 4);
  this_00 = (wstreambuf *)(this + 4);
  *(int *)this = iVar4;
  iVar4 = *(int *)(iVar4 + -0xc);
  this_01 = (ios_base *)(this + iVar4);
  piVar5 = (ios_base *)((int)in_r2 + *(int *)(*in_r2 + -0xc));
  *(undefined4 *)(this + iVar4) = *(undefined4 *)(param_1 + 8);
  ios_base::_M_move(this_01,piVar5);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  uVar3 = *(undefined4 *)(piVar5 + 0x70);
  *(undefined4 *)(piVar5 + 0x70) = 0;
  *(undefined4 *)(this_01 + 0x70) = uVar3;
  uVar3 = *(undefined4 *)(piVar5 + 0x74);
  iVar1 = piVar5[0x78];
  *(undefined4 *)(this_01 + 0x7c) = 0;
  iVar4 = *(int *)param_1;
  *(undefined4 *)(this_01 + 0x74) = uVar3;
  this_01[0x78] = iVar1;
  iVar6 = *(int *)(iVar4 + -0xc);
  *(int *)this = iVar4;
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  local_48 = -1;
  *(undefined4 *)(this + iVar6) = *(undefined4 *)(param_1 + 0xc);
  local_40 = -1;
  iStack_3c = -1;
  iVar4 = in_r2[10];
  local_30 = -1;
  if (in_r2[2] == 0) {
    iVar6 = in_r2[5];
    uVar7 = 0;
    if (iVar6 == 0) goto LAB_00282d06;
LAB_00282cc2:
    local_40 = iVar6 - iVar4 >> 2;
    local_30 = in_r2[7] - iVar4 >> 2;
    if (uVar7 < (uint)in_r2[6]) {
      uVar7 = in_r2[6];
    }
    iStack_3c = iVar6 - iVar4 >> 0x1f;
  }
  else {
    iStack_54 = in_r2[2] - iVar4;
    uVar7 = in_r2[4];
    local_58 = iStack_54 >> 2;
    iVar6 = in_r2[5];
    local_50 = in_r2[3] - iVar4 >> 2;
    local_48 = (int)(uVar7 - iVar4) >> 2;
    iStack_54 = iStack_54 >> 0x1f;
    if (iVar6 != 0) goto LAB_00282cc2;
  }
  if (uVar7 != 0) {
    in_r2[0xb] = (int)(uVar7 - iVar4) >> 2;
  }
LAB_00282d06:
  wstreambuf::wstreambuf(this_00,(wstreambuf *)(in_r2 + 1));
  iVar4 = in_r2[9];
  __s2 = in_r2 + 0xc;
  *(wostringstream **)(this + 0x28) = this + 0x30;
  pwVar2 = (wchar_t *)in_r2[10];
  *(int *)(this + 0x24) = iVar4;
  *(undefined ***)(this + 4) = &PTR__wstringbuf_00328578;
  if (pwVar2 == __s2) {
    wmemcpy((wchar_t *)(this + 0x30),__s2,4);
  }
  else {
    iVar4 = in_r2[0xc];
    *(wchar_t **)(this + 0x28) = pwVar2;
    *(int *)(this + 0x30) = iVar4;
  }
  *(int *)(this + 0x2c) = in_r2[0xb];
  in_r2[10] = (int)__s2;
  in_r2[0xb] = 0;
  iVar4 = *(int *)(this + 0x28);
  in_r2[0xc] = 0;
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 8) = iVar4 + local_58 * 4;
    *(int *)(this + 0xc) = iVar4 + local_50 * 4;
    *(int *)(this + 0x10) = iVar4 + local_48 * 4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)this_00,(wchar_t *)(iVar4 + local_40 * 4),
               CONCAT44(local_30,iVar4 + local_30 * 4));
  }
  wstringbuf::_M_sync((wstringbuf *)(in_r2 + 1),(wchar_t *)in_r2[10],0,0);
  *(wstreambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = this_00;
  return this;
}

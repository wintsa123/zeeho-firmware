// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x281c5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::wistringstream(std::__cxx11::wistringstream&&) */

wistringstream * __thiscall
std::__cxx11::wistringstream::wistringstream(wistringstream *this,wistringstream *param_1)

{
  ios_base iVar1;
  int iVar2;
  uint uVar3;
  int *in_r2;
  int iVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  int iVar7;
  ios_base *piVar8;
  wstreambuf *this_00;
  wchar_t *__s2;
  ios_base *this_01;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  iVar7 = *(int *)(param_1 + 4);
  this_00 = (wstreambuf *)(this + 8);
  iVar4 = in_r2[1];
  *(int *)this = iVar7;
  iVar2 = *in_r2;
  *(undefined4 *)(this + *(int *)(iVar7 + -0xc)) = *(undefined4 *)(param_1 + 8);
  *(int *)(this + 4) = iVar4;
  this_01 = (ios_base *)(this + *(int *)(iVar7 + -0xc));
  piVar8 = (ios_base *)(*(int *)(iVar2 + -0xc) + (int)in_r2);
  ios_base::_M_move(this_01,piVar8);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  uVar5 = *(undefined4 *)(piVar8 + 0x70);
  *(undefined4 *)(piVar8 + 0x70) = 0;
  *(undefined4 *)(this_01 + 0x70) = uVar5;
  uVar5 = *(undefined4 *)(piVar8 + 0x74);
  iVar1 = piVar8[0x78];
  *(undefined4 *)(this_01 + 0x7c) = 0;
  *(undefined4 *)(this_01 + 0x74) = uVar5;
  iVar2 = *(int *)param_1;
  this_01[0x78] = iVar1;
  in_r2[1] = 0;
  iVar4 = *(int *)(iVar2 + -0xc);
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  *(int *)this = iVar2;
  local_48 = -1;
  *(undefined4 *)(this + iVar4) = *(undefined4 *)(param_1 + 0xc);
  local_40 = -1;
  iStack_3c = -1;
  iVar2 = in_r2[0xb];
  local_30 = -1;
  if (in_r2[3] == 0) {
    iVar4 = in_r2[6];
    uVar3 = 0;
    if (iVar4 == 0) goto LAB_00281d9c;
LAB_00281d5a:
    local_40 = iVar4 - iVar2 >> 2;
    if (uVar3 < (uint)in_r2[7]) {
      uVar3 = in_r2[7];
    }
    local_30 = in_r2[8] - iVar2 >> 2;
    iStack_3c = iVar4 - iVar2 >> 0x1f;
  }
  else {
    iStack_54 = in_r2[3] - iVar2;
    uVar3 = in_r2[5];
    local_58 = iStack_54 >> 2;
    iVar4 = in_r2[6];
    local_50 = in_r2[4] - iVar2 >> 2;
    local_48 = (int)(uVar3 - iVar2) >> 2;
    iStack_54 = iStack_54 >> 0x1f;
    if (iVar4 != 0) goto LAB_00281d5a;
  }
  if (uVar3 != 0) {
    in_r2[0xc] = (int)(uVar3 - iVar2) >> 2;
  }
LAB_00281d9c:
  wstreambuf::wstreambuf(this_00,(wstreambuf *)(in_r2 + 2));
  iVar2 = in_r2[10];
  __s2 = in_r2 + 0xd;
  *(wistringstream **)(this + 0x2c) = this + 0x34;
  pwVar6 = (wchar_t *)in_r2[0xb];
  *(int *)(this + 0x28) = iVar2;
  *(undefined ***)(this + 8) = &PTR__wstringbuf_00328578;
  if (pwVar6 == __s2) {
    wmemcpy((wchar_t *)(this + 0x34),__s2,4);
  }
  else {
    iVar2 = in_r2[0xd];
    *(wchar_t **)(this + 0x2c) = pwVar6;
    *(int *)(this + 0x34) = iVar2;
  }
  *(int *)(this + 0x30) = in_r2[0xc];
  in_r2[0xb] = (int)__s2;
  in_r2[0xc] = 0;
  iVar2 = *(int *)(this + 0x2c);
  in_r2[0xd] = 0;
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 0xc) = iVar2 + local_58 * 4;
    *(int *)(this + 0x10) = iVar2 + local_50 * 4;
    *(int *)(this + 0x14) = iVar2 + local_48 * 4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)this_00,(wchar_t *)(iVar2 + local_40 * 4),
               CONCAT44(local_30,iVar2 + local_30 * 4));
  }
  wstringbuf::_M_sync((wstringbuf *)(in_r2 + 2),(wchar_t *)in_r2[0xb],0,0);
  *(wstreambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = this_00;
  return this;
}

// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x41d07c98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::wstringstream(std::__cxx11::wstringstream&&) */

wstringstream * __thiscall
std::__cxx11::wstringstream::wstringstream(wstringstream *this,wstringstream *param_1)

{
  ios_base iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  wchar_t *__s2;
  int *in_r2;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  wchar_t *pwVar8;
  int iVar9;
  uint uVar10;
  wstreambuf *this_00;
  ios_base *this_01;
  ios_base *piVar11;
  int iVar12;
  int iVar13;
  undefined8 local_58;
  undefined8 local_40;

  iVar9 = *(int *)(param_1 + 8);
  iVar12 = *in_r2;
  iVar3 = in_r2[1];
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar9 + -0xc);
  *(int *)this = iVar9;
  this_00 = (wstreambuf *)(this + 0xc);
  *(undefined4 *)(this + iVar2) = uVar5;
  *(int *)(this + 4) = iVar3;
  this_01 = (ios_base *)(this + *(int *)(iVar9 + -0xc));
  piVar11 = (ios_base *)((int)in_r2 + *(int *)(iVar12 + -0xc));
  ios_base::_M_move(this_01,piVar11);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  uVar6 = *(undefined4 *)(piVar11 + 0x70);
  uVar5 = *(undefined4 *)(piVar11 + 0x74);
  iVar1 = piVar11[0x78];
  *(undefined4 *)(this_01 + 0x7c) = 0;
  *(undefined4 *)(this_01 + 0x70) = uVar6;
  *(undefined4 *)(piVar11 + 0x70) = 0;
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(this_01 + 0x74) = uVar5;
  this_01[0x78] = iVar1;
  in_r2[1] = 0;
  *(int *)(this + 8) = iVar2;
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 4);
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc) + 8) = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(iVar3 + -0xc);
  *(int *)this = iVar3;
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + iVar2) = uVar5;
  *(undefined4 *)(this + 8) = uVar6;
  iVar2 = *(int *)param_1;
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  *(int *)this = iVar2;
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar5;
  *(undefined4 *)(this + 8) = uVar6;
  local_58 = 0xffffffffffffffff;
  iVar3 = -1;
  iVar2 = -1;
  local_40 = 0xffffffffffffffff;
  iVar9 = -1;
  iVar12 = in_r2[0xc];
  if (in_r2[4] == 0) {
    iVar7 = in_r2[7];
    uVar10 = 0;
    if (iVar7 == 0) goto LAB_41d07dd2;
LAB_41d07d90:
    uVar4 = in_r2[8];
    iVar13 = (int)(uVar4 - iVar7) >> 2;
    if (uVar10 < uVar4) {
      uVar10 = uVar4;
    }
    iVar9 = in_r2[9] - iVar12 >> 2;
    VectorShiftRight(CONCAT44(iVar13,iVar13),0x20);
    local_40 = CONCAT44(iVar7 - iVar12 >> 0x1f,iVar7 - iVar12 >> 2);
  }
  else {
    iVar13 = in_r2[4] - iVar12;
    uVar10 = in_r2[6];
    iVar7 = in_r2[7];
    iVar3 = in_r2[5] - iVar12 >> 2;
    iVar2 = (int)(uVar10 - iVar12) >> 2;
    local_58 = CONCAT44(iVar13 >> 0x1f,iVar13 >> 2);
    if (iVar7 != 0) goto LAB_41d07d90;
  }
  if (uVar10 != 0) {
    in_r2[0xd] = (int)(uVar10 - iVar12) >> 2;
  }
LAB_41d07dd2:
  wstreambuf::wstreambuf(this_00,(wstreambuf *)(in_r2 + 3));
  iVar12 = in_r2[0xb];
  __s2 = in_r2 + 0xe;
  *(wstringstream **)(this + 0x30) = this + 0x38;
  *(int *)(this + 0x2c) = iVar12;
  pwVar8 = (wchar_t *)in_r2[0xc];
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_41d6675c;
  if (pwVar8 == __s2) {
    wmemcpy((wchar_t *)(this + 0x38),__s2,4);
  }
  else {
    iVar12 = in_r2[0xe];
    *(wchar_t **)(this + 0x30) = pwVar8;
    *(int *)(this + 0x38) = iVar12;
  }
  in_r2[0xc] = (int)__s2;
  *(int *)(this + 0x34) = in_r2[0xd];
  iVar12 = *(int *)(this + 0x30);
  in_r2[0xd] = 0;
  in_r2[0xe] = 0;
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 0x10) = iVar12 + (int)local_58 * 4;
    *(int *)(this + 0x14) = iVar12 + iVar3 * 4;
    *(int *)(this + 0x18) = iVar12 + iVar2 * 4;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)this_00,(wchar_t *)(iVar12 + (int)local_40 * 4),
               CONCAT44(iVar12,iVar12 + iVar9 * 4));
  }
  wstringbuf::_M_sync((wstringbuf *)(in_r2 + 3),(wchar_t *)in_r2[0xc],0,0);
  *(wstreambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = this_00;
  return this;
}

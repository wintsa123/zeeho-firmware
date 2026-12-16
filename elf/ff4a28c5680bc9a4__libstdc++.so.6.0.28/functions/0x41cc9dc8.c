// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x41cc9dc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistringstream::wistringstream(std::wistringstream&&) */

wistringstream * __thiscall
std::wistringstream::wistringstream(wistringstream *this,wistringstream *param_1)

{
  ios_base iVar1;
  int iVar2;
  int iVar3;
  int *in_r2;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  ios_base *this_00;
  ios_base *piVar8;

  iVar6 = *(int *)(param_1 + 4);
  uVar7 = *(undefined4 *)(param_1 + 8);
  iVar3 = in_r2[1];
  iVar2 = *(int *)(iVar6 + -0xc);
  iVar4 = *in_r2;
  *(int *)this = iVar6;
  *(undefined4 *)(this + iVar2) = uVar7;
  *(int *)(this + 4) = iVar3;
  this_00 = (ios_base *)(this + *(int *)(iVar6 + -0xc));
  piVar8 = (ios_base *)(*(int *)(iVar4 + -0xc) + (int)in_r2);
  ios_base::_M_move(this_00,piVar8);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar5 = *(undefined4 *)(piVar8 + 0x70);
  uVar7 = *(undefined4 *)(piVar8 + 0x74);
  iVar1 = piVar8[0x78];
  *(undefined4 *)(piVar8 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar5;
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this_00 + 0x74) = uVar7;
  this_00[0x78] = iVar1;
  *(undefined4 *)(this_00 + 0x7c) = 0;
  in_r2[1] = 0;
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  iVar3 = *(int *)(iVar2 + -0xc);
  *(int *)this = iVar2;
  *(undefined4 *)(this + iVar3) = uVar7;
  wstreambuf::wstreambuf((wstreambuf *)(this + 8),(wstreambuf *)(in_r2 + 2));
  iVar2 = in_r2[0xb];
  *(int *)(this + 0x28) = in_r2[10];
  *(int *)(this + 0x2c) = iVar2;
  *(undefined ***)(this + 8) = &PTR__wstringbuf_41d64f98;
  in_r2[0xb] = 0x41d6af30;
  wstringbuf::_M_sync((wstringbuf *)(in_r2 + 2),
                      (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc),0,0);
  *(wstreambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = (wstreambuf *)(this + 8);
  return this;
}

// 功能：析构 iostream 对象。
// 名称：~iostream
// 地址：0x41ceb4a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::iostream::~iostream() */

iostream * __thiscall std::iostream::~iostream(iostream *this)

{
  iostream *piVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  piVar1 = this + iVar2;
  *(undefined **)(piVar1 + 8) = &DAT_41d65dbc;
  *(undefined **)(this + iVar2) = &DAT_41d65de4;
  *(undefined4 *)(piVar1 + 4) = 0;
  *(undefined ***)(piVar1 + 0xc) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(piVar1 + 0xc));
  operator_delete(piVar1);
  return piVar1;
}

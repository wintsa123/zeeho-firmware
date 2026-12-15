// 功能：构造 ifstream 对象。
// 名称：ifstream
// 地址：0x41ce5790
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ifstream::ifstream(std::ifstream&&) */

ifstream * __thiscall std::ifstream::ifstream(ifstream *this,ifstream *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x90);
  ios_base::ios_base(this_00);
  *(undefined2 *)(this + 0x104) = 0;
  iVar2 = *(int *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 4) = uVar3;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined **)this = &DAT_41d65984;
  piVar4 = (ios_base *)(param_1 + iVar2);
  *(undefined **)(this + 0x90) = &DAT_41d65998;
  ios_base::_M_move(this_00,piVar4);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0xfc));
  uVar3 = *(undefined4 *)(piVar4 + 0x70);
  uVar1 = *(undefined2 *)(piVar4 + 0x74);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x100) = uVar3;
  *(undefined2 *)(this + 0x104) = uVar1;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x41d659bc;
  *(undefined4 *)(this + 0x90) = 0x41d659d0;
  filebuf::filebuf((filebuf *)(this + 8),(filebuf *)(param_1 + 8));
  *(filebuf **)(this + 0x108) = (filebuf *)(this + 8);
  return this;
}

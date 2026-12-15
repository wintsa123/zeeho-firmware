// 功能：构造 ostream 对象。
// 名称：ostream
// 地址：0x41cfe0d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::ostream(std::ostream&&) */

ostream * __thiscall std::ostream::ostream(ostream *this,ostream *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 4);
  ios_base::ios_base(this_00);
  *(undefined2 *)(this + 0x78) = 0;
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this + 0x74) = 0;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  piVar4 = (ios_base *)(param_1 + iVar2);
  *(undefined4 *)this = 0x41d664e8;
  *(undefined4 *)(this + 4) = 0x41d664fc;
  ios_base::_M_move(this_00,piVar4);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0x70));
  uVar3 = *(undefined4 *)(piVar4 + 0x70);
  uVar1 = *(undefined2 *)(piVar4 + 0x74);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = uVar3;
  *(undefined2 *)(this + 0x78) = uVar1;
  *(undefined4 *)(this + 0x7c) = 0;
  return this;
}
